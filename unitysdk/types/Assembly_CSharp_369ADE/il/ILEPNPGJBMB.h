#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ILEPNPGJBMB_CTOR_OFFSET UNITYSDK_OFFSET(0xBE58CC0)
#define ILEPNPGJBMB_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBE58A10)
#define ILEPNPGJBMB_PKALFLHMICO_OFFSET UNITYSDK_OFFSET(0xBE58A80)
#define ILEPNPGJBMB_IPPMJHAPKLD_OFFSET UNITYSDK_OFFSET(0xBE58C80)

namespace offsets {
struct ILEPNPGJBMB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66068u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NGPGDNHGPPD = 0x10u;
    static constexpr ::std::size_t kField_PPGBOMAHHEO = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBE58CC0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xBE58A10u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_PKALFLHMICO = 0xBE58A80u;
    static constexpr ::std::uintptr_t kRva_IPPMJHAPKLD = 0xBE58C80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ILEPNPGJBMB_TypeDefinitionIndex = 66068u;
#pragma pack(push, 1)
class ILEPNPGJBMB : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::ChimeraTeamData*>* NGPGDNHGPPD; // 0x10
    ::System::UInt32 PPGBOMAHHEO; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBE58CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILEPNPGJBMB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILEPNPGJBMB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xBE58A10u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILEPNPGJBMB_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILEPNPGJBMB_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_PKALFLHMICO = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ChimeraTeamData*>*, const ::MethodInfo*);
    struct Hook_PKALFLHMICO { static constexpr ::std::uintptr_t rva = 0xBE58A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKALFLHMICO"; using Fn = Fn_PKALFLHMICO; };
    ::System::Void PKALFLHMICO(::Il2CppList<::RPG::Client::ChimeraTeamData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILEPNPGJBMB_PKALFLHMICO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ChimeraTeamData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILEPNPGJBMB_PKALFLHMICO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IPPMJHAPKLD = ::Il2CppList<::RPG::Client::ChimeraTeamData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_IPPMJHAPKLD { static constexpr ::std::uintptr_t rva = 0xBE58C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IPPMJHAPKLD"; using Fn = Fn_IPPMJHAPKLD; };
    ::Il2CppList<::RPG::Client::ChimeraTeamData*>* IPPMJHAPKLD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILEPNPGJBMB_IPPMJHAPKLD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ChimeraTeamData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILEPNPGJBMB_IPPMJHAPKLD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ILEPNPGJBMB) == 0x20, "ILEPNPGJBMB size mismatch");
static_assert(offsetof(ILEPNPGJBMB, NGPGDNHGPPD) == 0x10, "ILEPNPGJBMB.NGPGDNHGPPD offset mismatch");
static_assert(offsetof(ILEPNPGJBMB, PPGBOMAHHEO) == 0x18, "ILEPNPGJBMB.PPGBOMAHHEO offset mismatch");
UNITYSDK_DIAG_POP
