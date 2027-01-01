#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MFNBAGBLBHE_BECNDBEDECJ_OFFSET UNITYSDK_OFFSET(0x1F1F4790)
#define MFNBAGBLBHE_BECNDBEDECJ_OFFSET_2 UNITYSDK_OFFSET(0x1F1F4840)
#define MFNBAGBLBHE_BECNDBEDECJ_OFFSET_3 UNITYSDK_OFFSET(0x1F1F48B0)
#define MFNBAGBLBHE_BECNDBEDECJ_OFFSET_4 UNITYSDK_OFFSET(0x1F1F4920)
#define MFNBAGBLBHE_BECNDBEDECJ_OFFSET_5 UNITYSDK_OFFSET(0x1F1F4990)
#define MFNBAGBLBHE_BECNDBEDECJ_OFFSET_6 UNITYSDK_OFFSET(0x1F1F4A00)
#define MFNBAGBLBHE_BECNDBEDECJ_OFFSET_7 UNITYSDK_OFFSET(0x1F1F4A50)
#define MFNBAGBLBHE_BECNDBEDECJ_OFFSET_8 UNITYSDK_OFFSET(0x1F1F4AA0)
#define MFNBAGBLBHE_BECNDBEDECJ_OFFSET_9 UNITYSDK_OFFSET(0x1F1F4AF0)
#define MFNBAGBLBHE_BECNDBEDECJ_OFFSET_10 UNITYSDK_OFFSET(0x1F1F4B40)
#define MFNBAGBLBHE_BECNDBEDECJ_OFFSET_11 UNITYSDK_OFFSET(0x1F1F4B90)

namespace offsets {
struct MFNBAGBLBHE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11141u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_BECNDBEDECJ = 0x1F1F4790u;
    static constexpr ::std::uintptr_t kRva_BECNDBEDECJ_2 = 0x1F1F4840u;
    static constexpr ::std::uintptr_t kRva_BECNDBEDECJ_3 = 0x1F1F48B0u;
    static constexpr ::std::uintptr_t kRva_BECNDBEDECJ_4 = 0x1F1F4920u;
    static constexpr ::std::uintptr_t kRva_BECNDBEDECJ_5 = 0x1F1F4990u;
    static constexpr ::std::uintptr_t kRva_BECNDBEDECJ_6 = 0x1F1F4A00u;
    static constexpr ::std::uintptr_t kRva_BECNDBEDECJ_7 = 0x1F1F4A50u;
    static constexpr ::std::uintptr_t kRva_BECNDBEDECJ_8 = 0x1F1F4AA0u;
    static constexpr ::std::uintptr_t kRva_BECNDBEDECJ_9 = 0x1F1F4AF0u;
    static constexpr ::std::uintptr_t kRva_BECNDBEDECJ_10 = 0x1F1F4B40u;
    static constexpr ::std::uintptr_t kRva_BECNDBEDECJ_11 = 0x1F1F4B90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MFNBAGBLBHE_TypeDefinitionIndex = 11141u;
#pragma pack(push, 1)
class MFNBAGBLBHE : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_BECNDBEDECJ = ::System::Boolean (*)(::System::String*, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_BECNDBEDECJ { static constexpr ::std::uintptr_t rva = 0x1F1F4790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BECNDBEDECJ"; using Fn = Fn_BECNDBEDECJ; };
    static ::System::Boolean BECNDBEDECJ(::System::String* a1, ::System::Boolean* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFNBAGBLBHE_BECNDBEDECJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFNBAGBLBHE_BECNDBEDECJ_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_BECNDBEDECJ_2 = ::System::Boolean (*)(::System::String*, ::System::SByte*, const ::MethodInfo*);
    struct Hook_BECNDBEDECJ_2 { static constexpr ::std::uintptr_t rva = 0x1F1F4840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BECNDBEDECJ"; using Fn = Fn_BECNDBEDECJ_2; };
    static ::System::Boolean BECNDBEDECJ_2(::System::String* a1, ::System::SByte* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFNBAGBLBHE_BECNDBEDECJ_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::SByte*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFNBAGBLBHE_BECNDBEDECJ_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_BECNDBEDECJ_3 = ::System::Boolean (*)(::System::String*, ::System::Byte*, const ::MethodInfo*);
    struct Hook_BECNDBEDECJ_3 { static constexpr ::std::uintptr_t rva = 0x1F1F48B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BECNDBEDECJ"; using Fn = Fn_BECNDBEDECJ_3; };
    static ::System::Boolean BECNDBEDECJ_3(::System::String* a1, ::System::Byte* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFNBAGBLBHE_BECNDBEDECJ_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::Byte*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFNBAGBLBHE_BECNDBEDECJ_OFFSET_3);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_BECNDBEDECJ_4 = ::System::Boolean (*)(::System::String*, ::System::Int16*, const ::MethodInfo*);
    struct Hook_BECNDBEDECJ_4 { static constexpr ::std::uintptr_t rva = 0x1F1F4920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BECNDBEDECJ"; using Fn = Fn_BECNDBEDECJ_4; };
    static ::System::Boolean BECNDBEDECJ_4(::System::String* a1, ::System::Int16* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFNBAGBLBHE_BECNDBEDECJ_OFFSET_4 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::Int16*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFNBAGBLBHE_BECNDBEDECJ_OFFSET_4);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_BECNDBEDECJ_5 = ::System::Boolean (*)(::System::String*, ::System::UInt16*, const ::MethodInfo*);
    struct Hook_BECNDBEDECJ_5 { static constexpr ::std::uintptr_t rva = 0x1F1F4990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BECNDBEDECJ"; using Fn = Fn_BECNDBEDECJ_5; };
    static ::System::Boolean BECNDBEDECJ_5(::System::String* a1, ::System::UInt16* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFNBAGBLBHE_BECNDBEDECJ_OFFSET_5 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::UInt16*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFNBAGBLBHE_BECNDBEDECJ_OFFSET_5);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_BECNDBEDECJ_6 = ::System::Boolean (*)(::System::String*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_BECNDBEDECJ_6 { static constexpr ::std::uintptr_t rva = 0x1F1F4A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BECNDBEDECJ"; using Fn = Fn_BECNDBEDECJ_6; };
    static ::System::Boolean BECNDBEDECJ_6(::System::String* a1, ::System::Int32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFNBAGBLBHE_BECNDBEDECJ_OFFSET_6 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFNBAGBLBHE_BECNDBEDECJ_OFFSET_6);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_BECNDBEDECJ_7 = ::System::Boolean (*)(::System::String*, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_BECNDBEDECJ_7 { static constexpr ::std::uintptr_t rva = 0x1F1F4A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BECNDBEDECJ"; using Fn = Fn_BECNDBEDECJ_7; };
    static ::System::Boolean BECNDBEDECJ_7(::System::String* a1, ::System::UInt32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFNBAGBLBHE_BECNDBEDECJ_OFFSET_7 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFNBAGBLBHE_BECNDBEDECJ_OFFSET_7);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_BECNDBEDECJ_8 = ::System::Boolean (*)(::System::String*, ::System::Int64*, const ::MethodInfo*);
    struct Hook_BECNDBEDECJ_8 { static constexpr ::std::uintptr_t rva = 0x1F1F4AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BECNDBEDECJ"; using Fn = Fn_BECNDBEDECJ_8; };
    static ::System::Boolean BECNDBEDECJ_8(::System::String* a1, ::System::Int64* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFNBAGBLBHE_BECNDBEDECJ_OFFSET_8 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::Int64*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFNBAGBLBHE_BECNDBEDECJ_OFFSET_8);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_BECNDBEDECJ_9 = ::System::Boolean (*)(::System::String*, ::System::UInt64*, const ::MethodInfo*);
    struct Hook_BECNDBEDECJ_9 { static constexpr ::std::uintptr_t rva = 0x1F1F4AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BECNDBEDECJ"; using Fn = Fn_BECNDBEDECJ_9; };
    static ::System::Boolean BECNDBEDECJ_9(::System::String* a1, ::System::UInt64* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFNBAGBLBHE_BECNDBEDECJ_OFFSET_9 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::UInt64*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFNBAGBLBHE_BECNDBEDECJ_OFFSET_9);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_BECNDBEDECJ_10 = ::System::Boolean (*)(::System::String*, ::System::Single*, const ::MethodInfo*);
    struct Hook_BECNDBEDECJ_10 { static constexpr ::std::uintptr_t rva = 0x1F1F4B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BECNDBEDECJ"; using Fn = Fn_BECNDBEDECJ_10; };
    static ::System::Boolean BECNDBEDECJ_10(::System::String* a1, ::System::Single* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFNBAGBLBHE_BECNDBEDECJ_OFFSET_10 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFNBAGBLBHE_BECNDBEDECJ_OFFSET_10);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_BECNDBEDECJ_11 = ::System::Boolean (*)(::System::String*, ::System::Double*, const ::MethodInfo*);
    struct Hook_BECNDBEDECJ_11 { static constexpr ::std::uintptr_t rva = 0x1F1F4B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BECNDBEDECJ"; using Fn = Fn_BECNDBEDECJ_11; };
    static ::System::Boolean BECNDBEDECJ_11(::System::String* a1, ::System::Double* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFNBAGBLBHE_BECNDBEDECJ_OFFSET_11 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::Double*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFNBAGBLBHE_BECNDBEDECJ_OFFSET_11);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MFNBAGBLBHE) == 0x10, "MFNBAGBLBHE size mismatch");
UNITYSDK_DIAG_POP
