#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LAALMAHICIC_CTOR_OFFSET UNITYSDK_OFFSET(0x1E6E2B80)
#define LAALMAHICIC_KAHGJPPLJHN_OFFSET UNITYSDK_OFFSET(0x1E6E2B90)
#define LAALMAHICIC_BHEDNMIOAFE_OFFSET UNITYSDK_OFFSET(0x1E6E3380)
#define LAALMAHICIC_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x1E6E36C0)
#define LAALMAHICIC_LNOGPPKLBBC_OFFSET UNITYSDK_OFFSET(0x1E6E3710)
#define LAALMAHICIC_AOLCLCPFLHD_OFFSET UNITYSDK_OFFSET(0x1E6E3AB0)
#define LAALMAHICIC_GCCHKJOKGFK_OFFSET UNITYSDK_OFFSET(0x1E6E3D90)
#define LAALMAHICIC_KDHBMHFMHCO_OFFSET UNITYSDK_OFFSET(0x1E6E3F10)

namespace offsets {
struct LAALMAHICIC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38118u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IBGLIGGOIEK = 0x10u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E6E2B80u;
    static constexpr ::std::uintptr_t kRva_KAHGJPPLJHN = 0x1E6E2B90u;
    static constexpr ::std::uintptr_t kRva_BHEDNMIOAFE = 0x1E6E3380u;
    static constexpr ::std::uintptr_t kRva_Initialize = 0x1E6E36C0u;
    static constexpr int kSlot_Initialize = 4;
    static constexpr ::std::uintptr_t kRva_LNOGPPKLBBC = 0x1E6E3710u;
    static constexpr ::std::uintptr_t kRva_AOLCLCPFLHD = 0x1E6E3AB0u;
    static constexpr ::std::uintptr_t kRva_GCCHKJOKGFK = 0x1E6E3D90u;
    static constexpr ::std::uintptr_t kRva_KDHBMHFMHCO = 0x1E6E3F10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LAALMAHICIC_TypeDefinitionIndex = 38118u;
#pragma pack(push, 1)
class LAALMAHICIC : public ::Il2CppObject {
public:
    using u_u_c = ::LAALMAHICIC__u_u_c;
    ::PLAJONHLDJN* IBGLIGGOIEK; // 0x10
    ::AIMNKMEFBKE* EEFMDEHLLFI; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::PLAJONHLDJN*, ::AIMNKMEFBKE*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E6E2B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::PLAJONHLDJN* a1, ::AIMNKMEFBKE* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAALMAHICIC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PLAJONHLDJN*, ::AIMNKMEFBKE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAALMAHICIC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KAHGJPPLJHN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KAHGJPPLJHN { static constexpr ::std::uintptr_t rva = 0x1E6E2B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KAHGJPPLJHN"; using Fn = Fn_KAHGJPPLJHN; };
    ::System::Void KAHGJPPLJHN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAALMAHICIC_KAHGJPPLJHN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAALMAHICIC_KAHGJPPLJHN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BHEDNMIOAFE = ::Il2CppArray<::OHIAJFJDKAO*>* (*)(void*, const ::MethodInfo*);
    struct Hook_BHEDNMIOAFE { static constexpr ::std::uintptr_t rva = 0x1E6E3380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BHEDNMIOAFE"; using Fn = Fn_BHEDNMIOAFE; };
    ::Il2CppArray<::OHIAJFJDKAO*>* BHEDNMIOAFE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAALMAHICIC_BHEDNMIOAFE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::OHIAJFJDKAO*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAALMAHICIC_BHEDNMIOAFE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Initialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0x1E6E36C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAALMAHICIC_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAALMAHICIC_INITIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Initialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_LNOGPPKLBBC = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_LNOGPPKLBBC { static constexpr ::std::uintptr_t rva = 0x1E6E3710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNOGPPKLBBC"; using Fn = Fn_LNOGPPKLBBC; };
    ::System::Single LNOGPPKLBBC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAALMAHICIC_LNOGPPKLBBC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAALMAHICIC_LNOGPPKLBBC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AOLCLCPFLHD = ::System::Single (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_AOLCLCPFLHD { static constexpr ::std::uintptr_t rva = 0x1E6E3AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AOLCLCPFLHD"; using Fn = Fn_AOLCLCPFLHD; };
    ::System::Single AOLCLCPFLHD(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAALMAHICIC_AOLCLCPFLHD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAALMAHICIC_AOLCLCPFLHD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GCCHKJOKGFK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GCCHKJOKGFK { static constexpr ::std::uintptr_t rva = 0x1E6E3D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GCCHKJOKGFK"; using Fn = Fn_GCCHKJOKGFK; };
    ::System::Void GCCHKJOKGFK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAALMAHICIC_GCCHKJOKGFK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAALMAHICIC_GCCHKJOKGFK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KDHBMHFMHCO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KDHBMHFMHCO { static constexpr ::std::uintptr_t rva = 0x1E6E3F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KDHBMHFMHCO"; using Fn = Fn_KDHBMHFMHCO; };
    ::System::Void KDHBMHFMHCO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAALMAHICIC_KDHBMHFMHCO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAALMAHICIC_KDHBMHFMHCO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LAALMAHICIC) == 0x20, "LAALMAHICIC size mismatch");
static_assert(offsetof(LAALMAHICIC, IBGLIGGOIEK) == 0x10, "LAALMAHICIC.IBGLIGGOIEK offset mismatch");
static_assert(offsetof(LAALMAHICIC, EEFMDEHLLFI) == 0x18, "LAALMAHICIC.EEFMDEHLLFI offset mismatch");
UNITYSDK_DIAG_POP
