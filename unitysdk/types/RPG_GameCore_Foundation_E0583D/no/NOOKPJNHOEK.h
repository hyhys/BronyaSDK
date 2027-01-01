#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NOOKPJNHOEK_PAKFEFGCHFM_OFFSET UNITYSDK_OFFSET(0x1FE2DA10)
#define NOOKPJNHOEK_PAKFEFGCHFM_OFFSET_2 UNITYSDK_OFFSET(0x1FE2DB70)
#define NOOKPJNHOEK_PAKFEFGCHFM_OFFSET_3 UNITYSDK_OFFSET(0x1FE2DCD0)
#define NOOKPJNHOEK_PAKFEFGCHFM_OFFSET_4 UNITYSDK_OFFSET(0x1FE2DCF0)
#define NOOKPJNHOEK_PAKFEFGCHFM_OFFSET_5 UNITYSDK_OFFSET(0x1FE2DEB0)
#define NOOKPJNHOEK_PAKFEFGCHFM_OFFSET_6 UNITYSDK_OFFSET(0x1FE2E220)
#define NOOKPJNHOEK_PAKFEFGCHFM_OFFSET_7 UNITYSDK_OFFSET(0x1FE2E240)
#define NOOKPJNHOEK_MGLIBLKOGLE_OFFSET UNITYSDK_OFFSET(0x1FE2E520)
#define NOOKPJNHOEK_LKMLEIKIHDB_OFFSET UNITYSDK_OFFSET(0x1FE2E6E0)
#define NOOKPJNHOEK_GKLHDPJEACE_OFFSET UNITYSDK_OFFSET(0x1FE2E780)

namespace offsets {
struct NOOKPJNHOEK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6432u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_PAKFEFGCHFM = 0x1FE2DA10u;
    static constexpr ::std::uintptr_t kRva_PAKFEFGCHFM_2 = 0x1FE2DB70u;
    static constexpr ::std::uintptr_t kRva_PAKFEFGCHFM_3 = 0x1FE2DCD0u;
    static constexpr ::std::uintptr_t kRva_PAKFEFGCHFM_4 = 0x1FE2DCF0u;
    static constexpr ::std::uintptr_t kRva_PAKFEFGCHFM_5 = 0x1FE2DEB0u;
    static constexpr ::std::uintptr_t kRva_PAKFEFGCHFM_6 = 0x1FE2E220u;
    static constexpr ::std::uintptr_t kRva_PAKFEFGCHFM_7 = 0x1FE2E240u;
    static constexpr ::std::uintptr_t kRva_MGLIBLKOGLE = 0x1FE2E520u;
    static constexpr ::std::uintptr_t kRva_LKMLEIKIHDB = 0x1FE2E6E0u;
    static constexpr ::std::uintptr_t kRva_GKLHDPJEACE = 0x1FE2E780u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NOOKPJNHOEK_TypeDefinitionIndex = 6432u;
#pragma pack(push, 1)
class NOOKPJNHOEK : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_PAKFEFGCHFM = ::System::UInt32 (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PAKFEFGCHFM { static constexpr ::std::uintptr_t rva = 0x1FE2DA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAKFEFGCHFM"; using Fn = Fn_PAKFEFGCHFM; };
    static ::System::UInt32 PAKFEFGCHFM(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOOKPJNHOEK_PAKFEFGCHFM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOOKPJNHOEK_PAKFEFGCHFM_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_PAKFEFGCHFM_2 = ::System::UInt32 (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PAKFEFGCHFM_2 { static constexpr ::std::uintptr_t rva = 0x1FE2DB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAKFEFGCHFM"; using Fn = Fn_PAKFEFGCHFM_2; };
    static ::System::UInt32 PAKFEFGCHFM_2(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOOKPJNHOEK_PAKFEFGCHFM_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOOKPJNHOEK_PAKFEFGCHFM_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_PAKFEFGCHFM_3 = ::System::UInt64 (*)(::Il2CppObject*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PAKFEFGCHFM_3 { static constexpr ::std::uintptr_t rva = 0x1FE2DCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAKFEFGCHFM"; using Fn = Fn_PAKFEFGCHFM_3; };
    static ::System::UInt64 PAKFEFGCHFM_3(::Il2CppObject* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOOKPJNHOEK_PAKFEFGCHFM_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(::Il2CppObject*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOOKPJNHOEK_PAKFEFGCHFM_OFFSET_3);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_PAKFEFGCHFM_4 = ::System::UInt32 (*)(::System::Byte*, ::System::Int32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PAKFEFGCHFM_4 { static constexpr ::std::uintptr_t rva = 0x1FE2DCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAKFEFGCHFM"; using Fn = Fn_PAKFEFGCHFM_4; };
    static ::System::UInt32 PAKFEFGCHFM_4(::System::Byte* a1, ::System::Int32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOOKPJNHOEK_PAKFEFGCHFM_OFFSET_4 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::Byte*, ::System::Int32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOOKPJNHOEK_PAKFEFGCHFM_OFFSET_4);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_PAKFEFGCHFM_5 = ::System::UInt32 (*)(::System::IO::Stream*, ::System::Int32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PAKFEFGCHFM_5 { static constexpr ::std::uintptr_t rva = 0x1FE2DEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAKFEFGCHFM"; using Fn = Fn_PAKFEFGCHFM_5; };
    static ::System::UInt32 PAKFEFGCHFM_5(::System::IO::Stream* a1, ::System::Int32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOOKPJNHOEK_PAKFEFGCHFM_OFFSET_5 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::IO::Stream*, ::System::Int32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOOKPJNHOEK_PAKFEFGCHFM_OFFSET_5);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_PAKFEFGCHFM_6 = ::System::UInt32 (*)(::System::String*, const ::MethodInfo*);
    struct Hook_PAKFEFGCHFM_6 { static constexpr ::std::uintptr_t rva = 0x1FE2E220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAKFEFGCHFM"; using Fn = Fn_PAKFEFGCHFM_6; };
    static ::System::UInt32 PAKFEFGCHFM_6(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOOKPJNHOEK_PAKFEFGCHFM_OFFSET_6 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOOKPJNHOEK_PAKFEFGCHFM_OFFSET_6);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_PAKFEFGCHFM_7 = ::System::UInt32 (*)(::System::String*, ::System::Text::Encoding*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PAKFEFGCHFM_7 { static constexpr ::std::uintptr_t rva = 0x1FE2E240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAKFEFGCHFM"; using Fn = Fn_PAKFEFGCHFM_7; };
    static ::System::UInt32 PAKFEFGCHFM_7(::System::String* a1, ::System::Text::Encoding* a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOOKPJNHOEK_PAKFEFGCHFM_OFFSET_7 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::String*, ::System::Text::Encoding*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOOKPJNHOEK_PAKFEFGCHFM_OFFSET_7);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_MGLIBLKOGLE = ::System::UInt32 (*)(::System::Byte*, ::System::Int32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_MGLIBLKOGLE { static constexpr ::std::uintptr_t rva = 0x1FE2E520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGLIBLKOGLE"; using Fn = Fn_MGLIBLKOGLE; };
    static ::System::UInt32 MGLIBLKOGLE(::System::Byte* a1, ::System::Int32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOOKPJNHOEK_MGLIBLKOGLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::Byte*, ::System::Int32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOOKPJNHOEK_MGLIBLKOGLE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_LKMLEIKIHDB = ::System::Void (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::UInt32*, ::System::UInt32*, ::System::UInt32*, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_LKMLEIKIHDB { static constexpr ::std::uintptr_t rva = 0x1FE2E6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LKMLEIKIHDB"; using Fn = Fn_LKMLEIKIHDB; };
    static ::System::Void LKMLEIKIHDB(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::UInt32* a3, ::System::UInt32* a4, ::System::UInt32* a5, ::System::UInt32* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOOKPJNHOEK_LKMLEIKIHDB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::UInt32*, ::System::UInt32*, ::System::UInt32*, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOOKPJNHOEK_LKMLEIKIHDB_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_GKLHDPJEACE = ::System::UInt32 (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::UInt32*, ::System::UInt32*, ::System::UInt32*, ::System::UInt32*, ::System::Int64, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GKLHDPJEACE { static constexpr ::std::uintptr_t rva = 0x1FE2E780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GKLHDPJEACE"; using Fn = Fn_GKLHDPJEACE; };
    static ::System::UInt32 GKLHDPJEACE(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::UInt32* a3, ::System::UInt32* a4, ::System::UInt32* a5, ::System::UInt32* a6, ::System::Int64 a7, ::System::UInt32 a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOOKPJNHOEK_GKLHDPJEACE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::UInt32*, ::System::UInt32*, ::System::UInt32*, ::System::UInt32*, ::System::Int64, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOOKPJNHOEK_GKLHDPJEACE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NOOKPJNHOEK) == 0x10, "NOOKPJNHOEK size mismatch");
UNITYSDK_DIAG_POP
