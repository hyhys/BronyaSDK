#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DHKGDGCKDPK_CTOR_OFFSET UNITYSDK_OFFSET(0x109C9F70)
#define DHKGDGCKDPK_TRANSFORM_OFFSET UNITYSDK_OFFSET(0x109C9F90)

namespace offsets {
struct DHKGDGCKDPK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56100u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x109C9F70u;
    static constexpr ::std::uintptr_t kRva_Transform = 0x109C9F90u;
    static constexpr int kSlot_Transform = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DHKGDGCKDPK_TypeDefinitionIndex = 56100u;
#pragma pack(push, 1)
class DHKGDGCKDPK : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::RtTargetMapBelongGrid*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x109C9F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::RtTargetMapBelongGrid* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHKGDGCKDPK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::RtTargetMapBelongGrid*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHKGDGCKDPK_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Transform = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*);
    struct Hook_Transform { static constexpr ::std::uintptr_t rva = 0x109C9F90u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Transform"; using Fn = Fn_Transform; };
    ::System::Void Transform(::RPG::GameCore::TaskContext* a1, ::Il2CppList<::RPG::GameCore::GameEntity*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHKGDGCKDPK_TRANSFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHKGDGCKDPK_TRANSFORM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Transform(::RPG::GameCore::TaskContext* a1, ::Il2CppList<::RPG::GameCore::GameEntity*>* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
