#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IILDDCNDMOJ_CTOR_OFFSET UNITYSDK_OFFSET(0xBDCD4D0)
#define IILDDCNDMOJ_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xBDCC9B0)
#define IILDDCNDMOJ_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0xBDCCA20)
#define IILDDCNDMOJ_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xBDCCAC0)
#define IILDDCNDMOJ_CHJHKJGDLGJ_OFFSET UNITYSDK_OFFSET(0xBDCCB00)
#define IILDDCNDMOJ_POEFHGALPNI_OFFSET UNITYSDK_OFFSET(0xBDCCFC0)
#define IILDDCNDMOJ_DHGMLJIGPBK_OFFSET UNITYSDK_OFFSET(0xBDCD010)
#define IILDDCNDMOJ_FCDHANBDKJA_OFFSET UNITYSDK_OFFSET(0xBDCCBD0)
#define IILDDCNDMOJ_GGEPLHACEKJ_OFFSET UNITYSDK_OFFSET(0xBDCD1D0)
#define IILDDCNDMOJ_CHAMHFBICKC_OFFSET UNITYSDK_OFFSET(0xBDCD2D0)
#define IILDDCNDMOJ_FLKHHPELJGG_OFFSET UNITYSDK_OFFSET(0xBDCD110)
#define IILDDCNDMOJ_HPLLKNBBKCP_OFFSET UNITYSDK_OFFSET(0xBDCD3E0)
#define IILDDCNDMOJ_JALACOIGACL_OFFSET UNITYSDK_OFFSET(0xBDCD480)
#define IILDDCNDMOJ_STARTUPDATE_B_9_0_OFFSET UNITYSDK_OFFSET(0xBDCD4E0)

namespace offsets {
struct IILDDCNDMOJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63773u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CKEDCCHCKAH = 0x10u;
    static constexpr ::std::size_t kField_BIOKPIMHBNK = 0x18u;
    static constexpr ::std::size_t kField_MIPPNCGOJNM = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBDCD4D0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xBDCC9B0u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0xBDCCA20u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xBDCCAC0u;
    static constexpr ::std::uintptr_t kRva_CHJHKJGDLGJ = 0xBDCCB00u;
    static constexpr ::std::uintptr_t kRva_POEFHGALPNI = 0xBDCCFC0u;
    static constexpr ::std::uintptr_t kRva_DHGMLJIGPBK = 0xBDCD010u;
    static constexpr ::std::uintptr_t kRva_FCDHANBDKJA = 0xBDCCBD0u;
    static constexpr ::std::uintptr_t kRva_GGEPLHACEKJ = 0xBDCD1D0u;
    static constexpr ::std::uintptr_t kRva_CHAMHFBICKC = 0xBDCD2D0u;
    static constexpr ::std::uintptr_t kRva_FLKHHPELJGG = 0xBDCD110u;
    static constexpr ::std::uintptr_t kRva_HPLLKNBBKCP = 0xBDCD3E0u;
    static constexpr ::std::uintptr_t kRva_JALACOIGACL = 0xBDCD480u;
    static constexpr ::std::uintptr_t kRva_u_u_StartUpdate_b_u_9_0 = 0xBDCD4E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IILDDCNDMOJ_TypeDefinitionIndex = 63773u;
#pragma pack(push, 1)
class IILDDCNDMOJ : public ::Il2CppObject {
public:
    using m_CallbackToMainThread_d_u_13 = ::IILDDCNDMOJ__m_CallbackToMainThread_d_u_13;
    ::Il2CppObject* CKEDCCHCKAH; // 0x10
    ::MHHDLGIJDMO* BIOKPIMHBNK; // 0x18
    ::JIAFOPELMJJ* MIPPNCGOJNM; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBDCD4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IILDDCNDMOJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IILDDCNDMOJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xBDCC9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IILDDCNDMOJ_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IILDDCNDMOJ_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0xBDCCA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IILDDCNDMOJ_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IILDDCNDMOJ_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xBDCCAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IILDDCNDMOJ_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IILDDCNDMOJ_JLANKNHFKCN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CHJHKJGDLGJ = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CHJHKJGDLGJ { static constexpr ::std::uintptr_t rva = 0xBDCCB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CHJHKJGDLGJ"; using Fn = Fn_CHJHKJGDLGJ; };
    ::System::Boolean CHJHKJGDLGJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IILDDCNDMOJ_CHJHKJGDLGJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IILDDCNDMOJ_CHJHKJGDLGJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_POEFHGALPNI = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_POEFHGALPNI { static constexpr ::std::uintptr_t rva = 0xBDCCFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "POEFHGALPNI"; using Fn = Fn_POEFHGALPNI; };
    ::System::Void POEFHGALPNI(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IILDDCNDMOJ_POEFHGALPNI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IILDDCNDMOJ_POEFHGALPNI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DHGMLJIGPBK = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DHGMLJIGPBK { static constexpr ::std::uintptr_t rva = 0xBDCD010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DHGMLJIGPBK"; using Fn = Fn_DHGMLJIGPBK; };
    ::System::Void DHGMLJIGPBK(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IILDDCNDMOJ_DHGMLJIGPBK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IILDDCNDMOJ_DHGMLJIGPBK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FCDHANBDKJA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FCDHANBDKJA { static constexpr ::std::uintptr_t rva = 0xBDCCBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCDHANBDKJA"; using Fn = Fn_FCDHANBDKJA; };
    ::System::Void FCDHANBDKJA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IILDDCNDMOJ_FCDHANBDKJA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IILDDCNDMOJ_FCDHANBDKJA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GGEPLHACEKJ = ::System::Void (*)(void*, ::HIAMBDKHMIJ*, const ::MethodInfo*);
    struct Hook_GGEPLHACEKJ { static constexpr ::std::uintptr_t rva = 0xBDCD1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGEPLHACEKJ"; using Fn = Fn_GGEPLHACEKJ; };
    ::System::Void GGEPLHACEKJ(::HIAMBDKHMIJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IILDDCNDMOJ_GGEPLHACEKJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIAMBDKHMIJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IILDDCNDMOJ_GGEPLHACEKJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CHAMHFBICKC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CHAMHFBICKC { static constexpr ::std::uintptr_t rva = 0xBDCD2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CHAMHFBICKC"; using Fn = Fn_CHAMHFBICKC; };
    ::System::Void CHAMHFBICKC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IILDDCNDMOJ_CHAMHFBICKC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IILDDCNDMOJ_CHAMHFBICKC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FLKHHPELJGG = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_FLKHHPELJGG { static constexpr ::std::uintptr_t rva = 0xBDCD110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FLKHHPELJGG"; using Fn = Fn_FLKHHPELJGG; };
    ::System::Void FLKHHPELJGG(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IILDDCNDMOJ_FLKHHPELJGG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IILDDCNDMOJ_FLKHHPELJGG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HPLLKNBBKCP = ::System::Collections::IEnumerator* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HPLLKNBBKCP { static constexpr ::std::uintptr_t rva = 0xBDCD3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPLLKNBBKCP"; using Fn = Fn_HPLLKNBBKCP; };
    ::System::Collections::IEnumerator* HPLLKNBBKCP(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IILDDCNDMOJ_HPLLKNBBKCP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IILDDCNDMOJ_HPLLKNBBKCP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JALACOIGACL = ::System::Void (*)(void*, ::RPG::Client::ServerDispatchData*, const ::MethodInfo*);
    struct Hook_JALACOIGACL { static constexpr ::std::uintptr_t rva = 0xBDCD480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JALACOIGACL"; using Fn = Fn_JALACOIGACL; };
    ::System::Void JALACOIGACL(::RPG::Client::ServerDispatchData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IILDDCNDMOJ_JALACOIGACL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ServerDispatchData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IILDDCNDMOJ_JALACOIGACL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_StartUpdate_b_u_9_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_StartUpdate_b_u_9_0 { static constexpr ::std::uintptr_t rva = 0xBDCD4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_StartUpdate>b__9_0"; using Fn = Fn_u_u_StartUpdate_b_u_9_0; };
    ::System::Void u_u_StartUpdate_b_u_9_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IILDDCNDMOJ_STARTUPDATE_B_9_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IILDDCNDMOJ_STARTUPDATE_B_9_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IILDDCNDMOJ) == 0x28, "IILDDCNDMOJ size mismatch");
static_assert(offsetof(IILDDCNDMOJ, CKEDCCHCKAH) == 0x10, "IILDDCNDMOJ.CKEDCCHCKAH offset mismatch");
static_assert(offsetof(IILDDCNDMOJ, BIOKPIMHBNK) == 0x18, "IILDDCNDMOJ.BIOKPIMHBNK offset mismatch");
static_assert(offsetof(IILDDCNDMOJ, MIPPNCGOJNM) == 0x20, "IILDDCNDMOJ.MIPPNCGOJNM offset mismatch");
UNITYSDK_DIAG_POP
