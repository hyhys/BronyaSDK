#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ONBNKDPCNPD_CCTOR_OFFSET UNITYSDK_OFFSET(0x1FE30C10)
#define ONBNKDPCNPD_OOFNJHFFGFC_OFFSET UNITYSDK_OFFSET(0x1FE2F6B0)
#define ONBNKDPCNPD_OOFNJHFFGFC_OFFSET_2 UNITYSDK_OFFSET(0x1FE2F800)
#define ONBNKDPCNPD_OOFNJHFFGFC_OFFSET_3 UNITYSDK_OFFSET(0x1FE2F940)
#define ONBNKDPCNPD_OOFNJHFFGFC_OFFSET_4 UNITYSDK_OFFSET(0x1FE2F990)
#define ONBNKDPCNPD_OOFNJHFFGFC_OFFSET_5 UNITYSDK_OFFSET(0x1FE2F850)
#define ONBNKDPCNPD_OOFNJHFFGFC_OFFSET_6 UNITYSDK_OFFSET(0x1FE2F700)
#define ONBNKDPCNPD_OOFNJHFFGFC_OFFSET_7 UNITYSDK_OFFSET(0x1FE2F9E0)
#define ONBNKDPCNPD_OOFNJHFFGFC_OFFSET_8 UNITYSDK_OFFSET(0x1FE2FB10)
#define ONBNKDPCNPD_OOFNJHFFGFC_OFFSET_9 UNITYSDK_OFFSET(0x1FE2FC60)
#define ONBNKDPCNPD_OOFNJHFFGFC_OFFSET_10 UNITYSDK_OFFSET(0x1FE2FE70)
#define ONBNKDPCNPD_OOFNJHFFGFC_OFFSET_11 UNITYSDK_OFFSET(0x1FE30090)
#define ONBNKDPCNPD_OOFNJHFFGFC_OFFSET_12 UNITYSDK_OFFSET(0x1FE300C0)
#define ONBNKDPCNPD_OOFNJHFFGFC_OFFSET_13 UNITYSDK_OFFSET(0x1FE30160)
#define ONBNKDPCNPD_OOFNJHFFGFC_OFFSET_14 UNITYSDK_OFFSET(0x1FE30180)
#define ONBNKDPCNPD_EFKFPFIHMBJ_OFFSET UNITYSDK_OFFSET(0x1FE30800)
#define ONBNKDPCNPD_EFKFPFIHMBJ_OFFSET_2 UNITYSDK_OFFSET(0x1FE308A0)
#define ONBNKDPCNPD_EFKFPFIHMBJ_OFFSET_3 UNITYSDK_OFFSET(0x1FE30950)
#define ONBNKDPCNPD_EFKFPFIHMBJ_OFFSET_4 UNITYSDK_OFFSET(0x1FE30A00)
#define ONBNKDPCNPD_CFOFDGBCHFI_OFFSET UNITYSDK_OFFSET(0x1FE30B10)

namespace offsets {
struct ONBNKDPCNPD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6422u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_OHNDBOCDBNJ = 0x27470u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1FE30C10u;
    static constexpr ::std::uintptr_t kRva_OOFNJHFFGFC = 0x1FE2F6B0u;
    static constexpr ::std::uintptr_t kRva_OOFNJHFFGFC_2 = 0x1FE2F800u;
    static constexpr ::std::uintptr_t kRva_OOFNJHFFGFC_3 = 0x1FE2F940u;
    static constexpr ::std::uintptr_t kRva_OOFNJHFFGFC_4 = 0x1FE2F990u;
    static constexpr ::std::uintptr_t kRva_OOFNJHFFGFC_5 = 0x1FE2F850u;
    static constexpr ::std::uintptr_t kRva_OOFNJHFFGFC_6 = 0x1FE2F700u;
    static constexpr ::std::uintptr_t kRva_OOFNJHFFGFC_7 = 0x1FE2F9E0u;
    static constexpr ::std::uintptr_t kRva_OOFNJHFFGFC_8 = 0x1FE2FB10u;
    static constexpr ::std::uintptr_t kRva_OOFNJHFFGFC_9 = 0x1FE2FC60u;
    static constexpr ::std::uintptr_t kRva_OOFNJHFFGFC_10 = 0x1FE2FE70u;
    static constexpr ::std::uintptr_t kRva_OOFNJHFFGFC_11 = 0x1FE30090u;
    static constexpr ::std::uintptr_t kRva_OOFNJHFFGFC_12 = 0x1FE300C0u;
    static constexpr ::std::uintptr_t kRva_OOFNJHFFGFC_13 = 0x1FE30160u;
    static constexpr ::std::uintptr_t kRva_OOFNJHFFGFC_14 = 0x1FE30180u;
    static constexpr ::std::uintptr_t kRva_EFKFPFIHMBJ = 0x1FE30800u;
    static constexpr ::std::uintptr_t kRva_EFKFPFIHMBJ_2 = 0x1FE308A0u;
    static constexpr ::std::uintptr_t kRva_EFKFPFIHMBJ_3 = 0x1FE30950u;
    static constexpr ::std::uintptr_t kRva_EFKFPFIHMBJ_4 = 0x1FE30A00u;
    static constexpr ::std::uintptr_t kRva_CFOFDGBCHFI = 0x1FE30B10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ONBNKDPCNPD_TypeDefinitionIndex = 6422u;
#pragma pack(push, 1)
class ONBNKDPCNPD : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::Char>** StaticGet_OHNDBOCDBNJ() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Char>**>(::Il2CppClass::GetStaticFieldFromIndex(ONBNKDPCNPD_TypeDefinitionIndex, 0x27470u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1FE30C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONBNKDPCNPD_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONBNKDPCNPD_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_OOFNJHFFGFC = ::System::Text::StringBuilder* (*)(::System::Text::StringBuilder*, ::System::Byte, ::System::UInt32, ::System::Char, ::System::UInt32, const ::MethodInfo*);
    struct Hook_OOFNJHFFGFC { static constexpr ::std::uintptr_t rva = 0x1FE2F6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OOFNJHFFGFC"; using Fn = Fn_OOFNJHFFGFC; };
    static ::System::Text::StringBuilder* OOFNJHFFGFC(::System::Text::StringBuilder* a1, ::System::Byte a2, ::System::UInt32 a3, ::System::Char a4, ::System::UInt32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONBNKDPCNPD_OOFNJHFFGFC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::StringBuilder* (*)(::System::Text::StringBuilder*, ::System::Byte, ::System::UInt32, ::System::Char, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONBNKDPCNPD_OOFNJHFFGFC_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_OOFNJHFFGFC_2 = ::System::Text::StringBuilder* (*)(::System::Text::StringBuilder*, ::System::SByte, ::System::UInt32, ::System::Char, ::System::UInt32, const ::MethodInfo*);
    struct Hook_OOFNJHFFGFC_2 { static constexpr ::std::uintptr_t rva = 0x1FE2F800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OOFNJHFFGFC"; using Fn = Fn_OOFNJHFFGFC_2; };
    static ::System::Text::StringBuilder* OOFNJHFFGFC_2(::System::Text::StringBuilder* a1, ::System::SByte a2, ::System::UInt32 a3, ::System::Char a4, ::System::UInt32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONBNKDPCNPD_OOFNJHFFGFC_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::StringBuilder* (*)(::System::Text::StringBuilder*, ::System::SByte, ::System::UInt32, ::System::Char, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONBNKDPCNPD_OOFNJHFFGFC_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_OOFNJHFFGFC_3 = ::System::Text::StringBuilder* (*)(::System::Text::StringBuilder*, ::System::Int16, ::System::UInt32, ::System::Char, ::System::UInt32, const ::MethodInfo*);
    struct Hook_OOFNJHFFGFC_3 { static constexpr ::std::uintptr_t rva = 0x1FE2F940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OOFNJHFFGFC"; using Fn = Fn_OOFNJHFFGFC_3; };
    static ::System::Text::StringBuilder* OOFNJHFFGFC_3(::System::Text::StringBuilder* a1, ::System::Int16 a2, ::System::UInt32 a3, ::System::Char a4, ::System::UInt32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONBNKDPCNPD_OOFNJHFFGFC_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::StringBuilder* (*)(::System::Text::StringBuilder*, ::System::Int16, ::System::UInt32, ::System::Char, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONBNKDPCNPD_OOFNJHFFGFC_OFFSET_3);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_OOFNJHFFGFC_4 = ::System::Text::StringBuilder* (*)(::System::Text::StringBuilder*, ::System::UInt16, ::System::UInt32, ::System::Char, ::System::UInt32, const ::MethodInfo*);
    struct Hook_OOFNJHFFGFC_4 { static constexpr ::std::uintptr_t rva = 0x1FE2F990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OOFNJHFFGFC"; using Fn = Fn_OOFNJHFFGFC_4; };
    static ::System::Text::StringBuilder* OOFNJHFFGFC_4(::System::Text::StringBuilder* a1, ::System::UInt16 a2, ::System::UInt32 a3, ::System::Char a4, ::System::UInt32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONBNKDPCNPD_OOFNJHFFGFC_OFFSET_4 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::StringBuilder* (*)(::System::Text::StringBuilder*, ::System::UInt16, ::System::UInt32, ::System::Char, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONBNKDPCNPD_OOFNJHFFGFC_OFFSET_4);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_OOFNJHFFGFC_5 = ::System::Text::StringBuilder* (*)(::System::Text::StringBuilder*, ::System::Int32, ::System::UInt32, ::System::Char, ::System::UInt32, const ::MethodInfo*);
    struct Hook_OOFNJHFFGFC_5 { static constexpr ::std::uintptr_t rva = 0x1FE2F850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OOFNJHFFGFC"; using Fn = Fn_OOFNJHFFGFC_5; };
    static ::System::Text::StringBuilder* OOFNJHFFGFC_5(::System::Text::StringBuilder* a1, ::System::Int32 a2, ::System::UInt32 a3, ::System::Char a4, ::System::UInt32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONBNKDPCNPD_OOFNJHFFGFC_OFFSET_5 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::StringBuilder* (*)(::System::Text::StringBuilder*, ::System::Int32, ::System::UInt32, ::System::Char, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONBNKDPCNPD_OOFNJHFFGFC_OFFSET_5);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_OOFNJHFFGFC_6 = ::System::Text::StringBuilder* (*)(::System::Text::StringBuilder*, ::System::UInt32, ::System::UInt32, ::System::Char, ::System::UInt32, const ::MethodInfo*);
    struct Hook_OOFNJHFFGFC_6 { static constexpr ::std::uintptr_t rva = 0x1FE2F700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OOFNJHFFGFC"; using Fn = Fn_OOFNJHFFGFC_6; };
    static ::System::Text::StringBuilder* OOFNJHFFGFC_6(::System::Text::StringBuilder* a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::Char a4, ::System::UInt32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONBNKDPCNPD_OOFNJHFFGFC_OFFSET_6 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::StringBuilder* (*)(::System::Text::StringBuilder*, ::System::UInt32, ::System::UInt32, ::System::Char, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONBNKDPCNPD_OOFNJHFFGFC_OFFSET_6);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_OOFNJHFFGFC_7 = ::System::Text::StringBuilder* (*)(::System::Text::StringBuilder*, ::System::Int64, ::System::UInt32, ::System::Char, ::System::UInt32, const ::MethodInfo*);
    struct Hook_OOFNJHFFGFC_7 { static constexpr ::std::uintptr_t rva = 0x1FE2F9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OOFNJHFFGFC"; using Fn = Fn_OOFNJHFFGFC_7; };
    static ::System::Text::StringBuilder* OOFNJHFFGFC_7(::System::Text::StringBuilder* a1, ::System::Int64 a2, ::System::UInt32 a3, ::System::Char a4, ::System::UInt32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONBNKDPCNPD_OOFNJHFFGFC_OFFSET_7 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::StringBuilder* (*)(::System::Text::StringBuilder*, ::System::Int64, ::System::UInt32, ::System::Char, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONBNKDPCNPD_OOFNJHFFGFC_OFFSET_7);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_OOFNJHFFGFC_8 = ::System::Text::StringBuilder* (*)(::System::Text::StringBuilder*, ::System::UInt64, ::System::UInt32, ::System::Char, ::System::UInt32, const ::MethodInfo*);
    struct Hook_OOFNJHFFGFC_8 { static constexpr ::std::uintptr_t rva = 0x1FE2FB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OOFNJHFFGFC"; using Fn = Fn_OOFNJHFFGFC_8; };
    static ::System::Text::StringBuilder* OOFNJHFFGFC_8(::System::Text::StringBuilder* a1, ::System::UInt64 a2, ::System::UInt32 a3, ::System::Char a4, ::System::UInt32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONBNKDPCNPD_OOFNJHFFGFC_OFFSET_8 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::StringBuilder* (*)(::System::Text::StringBuilder*, ::System::UInt64, ::System::UInt32, ::System::Char, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONBNKDPCNPD_OOFNJHFFGFC_OFFSET_8);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_OOFNJHFFGFC_9 = ::System::Text::StringBuilder* (*)(::System::Text::StringBuilder*, ::System::Single, ::System::UInt32, ::System::UInt32, ::System::Char, const ::MethodInfo*);
    struct Hook_OOFNJHFFGFC_9 { static constexpr ::std::uintptr_t rva = 0x1FE2FC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OOFNJHFFGFC"; using Fn = Fn_OOFNJHFFGFC_9; };
    static ::System::Text::StringBuilder* OOFNJHFFGFC_9(::System::Text::StringBuilder* a1, ::System::Single a2, ::System::UInt32 a3, ::System::UInt32 a4, ::System::Char a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONBNKDPCNPD_OOFNJHFFGFC_OFFSET_9 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::StringBuilder* (*)(::System::Text::StringBuilder*, ::System::Single, ::System::UInt32, ::System::UInt32, ::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONBNKDPCNPD_OOFNJHFFGFC_OFFSET_9);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_OOFNJHFFGFC_10 = ::System::Text::StringBuilder* (*)(::System::Text::StringBuilder*, ::System::Double, ::System::UInt32, ::System::UInt32, ::System::Char, const ::MethodInfo*);
    struct Hook_OOFNJHFFGFC_10 { static constexpr ::std::uintptr_t rva = 0x1FE2FE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OOFNJHFFGFC"; using Fn = Fn_OOFNJHFFGFC_10; };
    static ::System::Text::StringBuilder* OOFNJHFFGFC_10(::System::Text::StringBuilder* a1, ::System::Double a2, ::System::UInt32 a3, ::System::UInt32 a4, ::System::Char a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONBNKDPCNPD_OOFNJHFFGFC_OFFSET_10 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::StringBuilder* (*)(::System::Text::StringBuilder*, ::System::Double, ::System::UInt32, ::System::UInt32, ::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONBNKDPCNPD_OOFNJHFFGFC_OFFSET_10);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_OOFNJHFFGFC_11 = ::System::Text::StringBuilder* (*)(::System::Text::StringBuilder*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OOFNJHFFGFC_11 { static constexpr ::std::uintptr_t rva = 0x1FE30090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OOFNJHFFGFC"; using Fn = Fn_OOFNJHFFGFC_11; };
    static ::System::Text::StringBuilder* OOFNJHFFGFC_11(::System::Text::StringBuilder* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONBNKDPCNPD_OOFNJHFFGFC_OFFSET_11 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::StringBuilder* (*)(::System::Text::StringBuilder*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONBNKDPCNPD_OOFNJHFFGFC_OFFSET_11);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OOFNJHFFGFC_12 = ::System::Text::StringBuilder* (*)(::System::Text::StringBuilder*, ::System::Char, const ::MethodInfo*);
    struct Hook_OOFNJHFFGFC_12 { static constexpr ::std::uintptr_t rva = 0x1FE300C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OOFNJHFFGFC"; using Fn = Fn_OOFNJHFFGFC_12; };
    static ::System::Text::StringBuilder* OOFNJHFFGFC_12(::System::Text::StringBuilder* a1, ::System::Char a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONBNKDPCNPD_OOFNJHFFGFC_OFFSET_12 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::StringBuilder* (*)(::System::Text::StringBuilder*, ::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONBNKDPCNPD_OOFNJHFFGFC_OFFSET_12);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OOFNJHFFGFC_13 = ::System::Text::StringBuilder* (*)(::System::Text::StringBuilder*, ::System::String*, const ::MethodInfo*);
    struct Hook_OOFNJHFFGFC_13 { static constexpr ::std::uintptr_t rva = 0x1FE30160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OOFNJHFFGFC"; using Fn = Fn_OOFNJHFFGFC_13; };
    static ::System::Text::StringBuilder* OOFNJHFFGFC_13(::System::Text::StringBuilder* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONBNKDPCNPD_OOFNJHFFGFC_OFFSET_13 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::StringBuilder* (*)(::System::Text::StringBuilder*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONBNKDPCNPD_OOFNJHFFGFC_OFFSET_13);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OOFNJHFFGFC_14 = ::System::Text::StringBuilder* (*)(::System::Text::StringBuilder*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OOFNJHFFGFC_14 { static constexpr ::std::uintptr_t rva = 0x1FE30180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OOFNJHFFGFC"; using Fn = Fn_OOFNJHFFGFC_14; };
    static ::System::Text::StringBuilder* OOFNJHFFGFC_14(::System::Text::StringBuilder* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONBNKDPCNPD_OOFNJHFFGFC_OFFSET_14 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::StringBuilder* (*)(::System::Text::StringBuilder*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONBNKDPCNPD_OOFNJHFFGFC_OFFSET_14);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EFKFPFIHMBJ = ::System::Text::StringBuilder* (*)(::System::Text::StringBuilder*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_EFKFPFIHMBJ { static constexpr ::std::uintptr_t rva = 0x1FE30800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EFKFPFIHMBJ"; using Fn = Fn_EFKFPFIHMBJ; };
    static ::System::Text::StringBuilder* EFKFPFIHMBJ(::System::Text::StringBuilder* a1, ::System::String* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONBNKDPCNPD_EFKFPFIHMBJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::StringBuilder* (*)(::System::Text::StringBuilder*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONBNKDPCNPD_EFKFPFIHMBJ_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_EFKFPFIHMBJ_2 = ::System::Text::StringBuilder* (*)(::System::Text::StringBuilder*, ::System::String*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_EFKFPFIHMBJ_2 { static constexpr ::std::uintptr_t rva = 0x1FE308A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EFKFPFIHMBJ"; using Fn = Fn_EFKFPFIHMBJ_2; };
    static ::System::Text::StringBuilder* EFKFPFIHMBJ_2(::System::Text::StringBuilder* a1, ::System::String* a2, ::Il2CppObject* a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONBNKDPCNPD_EFKFPFIHMBJ_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::StringBuilder* (*)(::System::Text::StringBuilder*, ::System::String*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONBNKDPCNPD_EFKFPFIHMBJ_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_EFKFPFIHMBJ_3 = ::System::Text::StringBuilder* (*)(::System::Text::StringBuilder*, ::System::String*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_EFKFPFIHMBJ_3 { static constexpr ::std::uintptr_t rva = 0x1FE30950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EFKFPFIHMBJ"; using Fn = Fn_EFKFPFIHMBJ_3; };
    static ::System::Text::StringBuilder* EFKFPFIHMBJ_3(::System::Text::StringBuilder* a1, ::System::String* a2, ::Il2CppObject* a3, ::Il2CppObject* a4, ::Il2CppObject* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONBNKDPCNPD_EFKFPFIHMBJ_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::StringBuilder* (*)(::System::Text::StringBuilder*, ::System::String*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONBNKDPCNPD_EFKFPFIHMBJ_OFFSET_3);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_EFKFPFIHMBJ_4 = ::System::Text::StringBuilder* (*)(::System::Text::StringBuilder*, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_EFKFPFIHMBJ_4 { static constexpr ::std::uintptr_t rva = 0x1FE30A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EFKFPFIHMBJ"; using Fn = Fn_EFKFPFIHMBJ_4; };
    static ::System::Text::StringBuilder* EFKFPFIHMBJ_4(::System::Text::StringBuilder* a1, ::System::String* a2, ::Il2CppArray<::Il2CppObject*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONBNKDPCNPD_EFKFPFIHMBJ_OFFSET_4 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::StringBuilder* (*)(::System::Text::StringBuilder*, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONBNKDPCNPD_EFKFPFIHMBJ_OFFSET_4);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CFOFDGBCHFI = ::System::Text::StringBuilder* (*)(::System::Text::StringBuilder*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CFOFDGBCHFI { static constexpr ::std::uintptr_t rva = 0x1FE30B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFOFDGBCHFI"; using Fn = Fn_CFOFDGBCHFI; };
    static ::System::Text::StringBuilder* CFOFDGBCHFI(::System::Text::StringBuilder* a1, ::System::Boolean a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONBNKDPCNPD_CFOFDGBCHFI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::StringBuilder* (*)(::System::Text::StringBuilder*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONBNKDPCNPD_CFOFDGBCHFI_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ONBNKDPCNPD) == 0x10, "ONBNKDPCNPD size mismatch");
UNITYSDK_DIAG_POP
