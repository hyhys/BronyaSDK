#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_TRAINPARTYGAMETESTMONO_CTOR_OFFSET UNITYSDK_OFFSET(0xF7650D0)
#define RPG_CLIENT_TRAINPARTYGAMETESTMONO_OPEN_OFFSET UNITYSDK_OFFSET(0xF764BF0)
#define RPG_CLIENT_TRAINPARTYGAMETESTMONO_CLOSE_OFFSET UNITYSDK_OFFSET(0xF764D80)
#define RPG_CLIENT_TRAINPARTYGAMETESTMONO_PREVIEW_OFFSET UNITYSDK_OFFSET(0xF764E90)

namespace RPG::Client {
namespace offsets {
struct TrainPartyGameTestMono_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62687u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF7650D0u;
    static constexpr ::std::uintptr_t kRva_Open = 0xF764BF0u;
    static constexpr ::std::uintptr_t kRva_Close = 0xF764D80u;
    static constexpr ::std::uintptr_t kRva_Preview = 0xF764E90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TrainPartyGameTestMono_TypeDefinitionIndex = 62687u;
#pragma pack(push, 1)
class TrainPartyGameTestMono : public ::UnityEngine::MonoBehaviour {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF7650D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTYGAMETESTMONO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTYGAMETESTMONO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Open = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Open { static constexpr ::std::uintptr_t rva = 0xF764BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Open"; using Fn = Fn_Open; };
    ::System::Void Open(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTYGAMETESTMONO_OPEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTYGAMETESTMONO_OPEN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Close = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Close { static constexpr ::std::uintptr_t rva = 0xF764D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Close"; using Fn = Fn_Close; };
    ::System::Void Close(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTYGAMETESTMONO_CLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTYGAMETESTMONO_CLOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Preview = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Preview { static constexpr ::std::uintptr_t rva = 0xF764E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Preview"; using Fn = Fn_Preview; };
    ::System::Void Preview(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTYGAMETESTMONO_PREVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTYGAMETESTMONO_PREVIEW_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TrainPartyGameTestMono) == 0x18, "TrainPartyGameTestMono size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
