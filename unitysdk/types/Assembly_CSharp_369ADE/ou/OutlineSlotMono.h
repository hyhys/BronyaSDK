#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_TRAINPARTY_OUTLINEPOST_OUTLINESLOTMONO_CTOR_OFFSET UNITYSDK_OFFSET(0xF72DEA0)
#define RPG_CLIENT_TRAINPARTY_OUTLINEPOST_OUTLINESLOTMONO_START_OFFSET UNITYSDK_OFFSET(0xF72D9D0)
#define RPG_CLIENT_TRAINPARTY_OUTLINEPOST_OUTLINESLOTMONO_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xF72DC80)
#define RPG_CLIENT_TRAINPARTY_OUTLINEPOST_OUTLINESLOTMONO_DGDMAJMJGMH_OFFSET UNITYSDK_OFFSET(0xF72DBD0)

namespace RPG::Client::TrainParty::OutlinePost {
namespace offsets {
struct OutlineSlotMono_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77761u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SlotID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF72DEA0u;
    static constexpr ::std::uintptr_t kRva_Start = 0xF72D9D0u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xF72DC80u;
    static constexpr ::std::uintptr_t kRva_DGDMAJMJGMH = 0xF72DBD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OutlineSlotMono_TypeDefinitionIndex = 77761u;
#pragma pack(push, 1)
class OutlineSlotMono : public ::UnityEngine::MonoBehaviour {
public:
    ::System::UInt32 m_SlotID; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF72DEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_OUTLINEPOST_OUTLINESLOTMONO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_OUTLINEPOST_OUTLINESLOTMONO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xF72D9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_OUTLINEPOST_OUTLINESLOTMONO_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_OUTLINEPOST_OUTLINESLOTMONO_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xF72DC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_OUTLINEPOST_OUTLINESLOTMONO_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_OUTLINEPOST_OUTLINESLOTMONO_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DGDMAJMJGMH = ::RPG::Client::TrainParty::OutlinePost::OutlinePostManager* (*)(void*, const ::MethodInfo*);
    struct Hook_DGDMAJMJGMH { static constexpr ::std::uintptr_t rva = 0xF72DBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGDMAJMJGMH"; using Fn = Fn_DGDMAJMJGMH; };
    ::RPG::Client::TrainParty::OutlinePost::OutlinePostManager* DGDMAJMJGMH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_OUTLINEPOST_OUTLINESLOTMONO_DGDMAJMJGMH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TrainParty::OutlinePost::OutlinePostManager* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_OUTLINEPOST_OUTLINESLOTMONO_DGDMAJMJGMH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OutlineSlotMono) == 0x20, "OutlineSlotMono size mismatch");
static_assert(offsetof(OutlineSlotMono, m_SlotID) == 0x18, "OutlineSlotMono.m_SlotID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::TrainParty::OutlinePost
