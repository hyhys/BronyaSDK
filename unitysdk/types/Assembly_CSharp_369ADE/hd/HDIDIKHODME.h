#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HDIDIKHODME_KFGJEKJHIMB_OFFSET UNITYSDK_OFFSET(0x176E5500)
#define HDIDIKHODME_NNONJODGLLB_OFFSET UNITYSDK_OFFSET(0x176E5DA0)
#define HDIDIKHODME_PJCIPFDONBD_OFFSET UNITYSDK_OFFSET(0x176E5ED0)
#define HDIDIKHODME_FCLNOGCGLJD_OFFSET UNITYSDK_OFFSET(0x176E5FF0)

namespace offsets {
struct HDIDIKHODME_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55917u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_KFGJEKJHIMB = 0x176E5500u;
    static constexpr ::std::uintptr_t kRva_NNONJODGLLB = 0x176E5DA0u;
    static constexpr ::std::uintptr_t kRva_PJCIPFDONBD = 0x176E5ED0u;
    static constexpr ::std::uintptr_t kRva_FCLNOGCGLJD = 0x176E5FF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HDIDIKHODME_TypeDefinitionIndex = 55917u;
#pragma pack(push, 1)
class HDIDIKHODME : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_KFGJEKJHIMB = ::RPG::GameCore::ActionDelayPreshowConfig* (*)(::RPG::GameCore::ActionDelayPreshowConfig*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*);
    struct Hook_KFGJEKJHIMB { static constexpr ::std::uintptr_t rva = 0x176E5500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KFGJEKJHIMB"; using Fn = Fn_KFGJEKJHIMB; };
    static ::RPG::GameCore::ActionDelayPreshowConfig* KFGJEKJHIMB(::RPG::GameCore::ActionDelayPreshowConfig* a1, ::RPG::GameCore::TaskContext* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDIDIKHODME_KFGJEKJHIMB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ActionDelayPreshowConfig* (*)(::RPG::GameCore::ActionDelayPreshowConfig*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDIDIKHODME_KFGJEKJHIMB_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_NNONJODGLLB = ::System::Void (*)(::RPG::GameCore::ActionDelayPreshowConfig*, ::RPG::GameCore::ActionDelayPreshowConfig*, const ::MethodInfo*);
    struct Hook_NNONJODGLLB { static constexpr ::std::uintptr_t rva = 0x176E5DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NNONJODGLLB"; using Fn = Fn_NNONJODGLLB; };
    static ::System::Void NNONJODGLLB(::RPG::GameCore::ActionDelayPreshowConfig* a1, ::RPG::GameCore::ActionDelayPreshowConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDIDIKHODME_NNONJODGLLB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::ActionDelayPreshowConfig*, ::RPG::GameCore::ActionDelayPreshowConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDIDIKHODME_NNONJODGLLB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_PJCIPFDONBD = ::RPG::GameCore::DynamicFloat* (*)(::RPG::GameCore::ActionDelayPreshowConfig*, ::RPG::GameCore::DynamicFloat*, ::RPG::GameCore::DynamicFloat*, const ::MethodInfo*);
    struct Hook_PJCIPFDONBD { static constexpr ::std::uintptr_t rva = 0x176E5ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJCIPFDONBD"; using Fn = Fn_PJCIPFDONBD; };
    static ::RPG::GameCore::DynamicFloat* PJCIPFDONBD(::RPG::GameCore::ActionDelayPreshowConfig* a1, ::RPG::GameCore::DynamicFloat* a2, ::RPG::GameCore::DynamicFloat* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDIDIKHODME_PJCIPFDONBD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::DynamicFloat* (*)(::RPG::GameCore::ActionDelayPreshowConfig*, ::RPG::GameCore::DynamicFloat*, ::RPG::GameCore::DynamicFloat*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDIDIKHODME_PJCIPFDONBD_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_FCLNOGCGLJD = ::RPG::GameCore::DynamicFloat* (*)(::RPG::GameCore::ActionDelayPreshowConfig*, ::RPG::GameCore::DynamicFloat*, ::RPG::GameCore::DynamicFloat*, const ::MethodInfo*);
    struct Hook_FCLNOGCGLJD { static constexpr ::std::uintptr_t rva = 0x176E5FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCLNOGCGLJD"; using Fn = Fn_FCLNOGCGLJD; };
    static ::RPG::GameCore::DynamicFloat* FCLNOGCGLJD(::RPG::GameCore::ActionDelayPreshowConfig* a1, ::RPG::GameCore::DynamicFloat* a2, ::RPG::GameCore::DynamicFloat* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDIDIKHODME_FCLNOGCGLJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::DynamicFloat* (*)(::RPG::GameCore::ActionDelayPreshowConfig*, ::RPG::GameCore::DynamicFloat*, ::RPG::GameCore::DynamicFloat*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDIDIKHODME_FCLNOGCGLJD_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HDIDIKHODME) == 0x10, "HDIDIKHODME size mismatch");
UNITYSDK_DIAG_POP
