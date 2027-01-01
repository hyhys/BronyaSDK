#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FOHCBGNJCON_CTOR_OFFSET UNITYSDK_OFFSET(0x17315A60)
#define FOHCBGNJCON_TRANSFORM_OFFSET UNITYSDK_OFFSET(0x17315A80)

namespace offsets {
struct FOHCBGNJCON_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61522u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LLHKOFLJFCH = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17315A60u;
    static constexpr ::std::uintptr_t kRva_Transform = 0x17315A80u;
    static constexpr int kSlot_Transform = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FOHCBGNJCON_TypeDefinitionIndex = 61522u;
#pragma pack(push, 1)
class FOHCBGNJCON : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x8];
    ::GELIALJDFBL* LLHKOFLJFCH; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TargetMapActionBarAdjoinEntityList*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17315A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TargetMapActionBarAdjoinEntityList* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOHCBGNJCON_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TargetMapActionBarAdjoinEntityList*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOHCBGNJCON_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Transform = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*);
    struct Hook_Transform { static constexpr ::std::uintptr_t rva = 0x17315A80u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Transform"; using Fn = Fn_Transform; };
    ::System::Void Transform(::RPG::GameCore::TaskContext* a1, ::Il2CppList<::RPG::GameCore::GameEntity*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOHCBGNJCON_TRANSFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOHCBGNJCON_TRANSFORM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Transform(::RPG::GameCore::TaskContext* a1, ::Il2CppList<::RPG::GameCore::GameEntity*>* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FOHCBGNJCON) == 0x20, "FOHCBGNJCON size mismatch");
static_assert(offsetof(FOHCBGNJCON, LLHKOFLJFCH) == 0x18, "FOHCBGNJCON.LLHKOFLJFCH offset mismatch");
UNITYSDK_DIAG_POP
