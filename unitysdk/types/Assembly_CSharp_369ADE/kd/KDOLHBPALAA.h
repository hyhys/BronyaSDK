#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KDOLHBPALAA_CTOR_OFFSET UNITYSDK_OFFSET(0xC2DDE20)
#define KDOLHBPALAA_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC2DDE50)
#define KDOLHBPALAA_OKNIDHAPGLH_OFFSET UNITYSDK_OFFSET(0xC2DE130)

namespace offsets {
struct KDOLHBPALAA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60370u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC2DDE20u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC2DDE50u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OKNIDHAPGLH = 0xC2DE130u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KDOLHBPALAA_TypeDefinitionIndex = 60370u;
#pragma pack(push, 1)
class KDOLHBPALAA : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ChangeTrackVirtualCameraFollowAndAim*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC2DDE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ChangeTrackVirtualCameraFollowAndAim* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDOLHBPALAA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ChangeTrackVirtualCameraFollowAndAim*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDOLHBPALAA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC2DDE50u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDOLHBPALAA_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDOLHBPALAA_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OKNIDHAPGLH = ::UnityEngine::Transform* (*)(void*, ::System::String*, ::System::String*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_OKNIDHAPGLH { static constexpr ::std::uintptr_t rva = 0xC2DE130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OKNIDHAPGLH"; using Fn = Fn_OKNIDHAPGLH; };
    ::UnityEngine::Transform* OKNIDHAPGLH(::System::String* a1, ::System::String* a2, ::System::UInt32 a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDOLHBPALAA_OKNIDHAPGLH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, ::System::String*, ::System::String*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDOLHBPALAA_OKNIDHAPGLH_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
