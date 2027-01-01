#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_UIADAPTERMARKER_CTOR_OFFSET UNITYSDK_OFFSET(0xF7D2A20)
#define RPG_CLIENT_UIADAPTERMARKER_GET_OFFSET UNITYSDK_OFFSET(0xF7D28A0)
#define RPG_CLIENT_UIADAPTERMARKER_MARKADJUSTED_OFFSET UNITYSDK_OFFSET(0xF7D2960)
#define RPG_CLIENT_UIADAPTERMARKER_RESET_OFFSET UNITYSDK_OFFSET(0xF7D29A0)
#define RPG_CLIENT_UIADAPTERMARKER_ISADJUSTED_OFFSET UNITYSDK_OFFSET(0xF7D29E0)

namespace RPG::Client {
namespace offsets {
struct UIAdapterMarker_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76360u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IIHKBABLLMI = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF7D2A20u;
    static constexpr ::std::uintptr_t kRva_Get = 0xF7D28A0u;
    static constexpr ::std::uintptr_t kRva_MarkAdjusted = 0xF7D2960u;
    static constexpr ::std::uintptr_t kRva_Reset = 0xF7D29A0u;
    static constexpr ::std::uintptr_t kRva_IsAdjusted = 0xF7D29E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UIAdapterMarker_TypeDefinitionIndex = 76360u;
#pragma pack(push, 1)
class UIAdapterMarker : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Boolean IIHKBABLLMI; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF7D2A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIADAPTERMARKER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIADAPTERMARKER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Get = ::RPG::Client::UIAdapterMarker* (*)(::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_Get { static constexpr ::std::uintptr_t rva = 0xF7D28A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Get"; using Fn = Fn_Get; };
    static ::RPG::Client::UIAdapterMarker* Get(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIADAPTERMARKER_GET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIAdapterMarker* (*)(::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIADAPTERMARKER_GET_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_MarkAdjusted = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MarkAdjusted { static constexpr ::std::uintptr_t rva = 0xF7D2960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MarkAdjusted"; using Fn = Fn_MarkAdjusted; };
    ::System::Void MarkAdjusted(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIADAPTERMARKER_MARKADJUSTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIADAPTERMARKER_MARKADJUSTED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0xF7D29A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIADAPTERMARKER_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIADAPTERMARKER_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsAdjusted = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsAdjusted { static constexpr ::std::uintptr_t rva = 0xF7D29E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAdjusted"; using Fn = Fn_IsAdjusted; };
    ::System::Boolean IsAdjusted(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIADAPTERMARKER_ISADJUSTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIADAPTERMARKER_ISADJUSTED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UIAdapterMarker) == 0x20, "UIAdapterMarker size mismatch");
static_assert(offsetof(UIAdapterMarker, IIHKBABLLMI) == 0x18, "UIAdapterMarker.IIHKBABLLMI offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
