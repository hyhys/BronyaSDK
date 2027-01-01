#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LFFPDEHBJJE_CTOR_OFFSET UNITYSDK_OFFSET(0xC64EB80)
#define LFFPDEHBJJE_JIGJDOFEJMI_OFFSET UNITYSDK_OFFSET(0xC64EBA0)
#define LFFPDEHBJJE_TRANSFORM_OFFSET UNITYSDK_OFFSET(0xC64EC70)
#define LFFPDEHBJJE_COMPARE_OFFSET UNITYSDK_OFFSET(0xC64EF30)

namespace offsets {
struct LFFPDEHBJJE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61591u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LKIGACIFAAA = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC64EB80u;
    static constexpr ::std::uintptr_t kRva_JIGJDOFEJMI = 0xC64EBA0u;
    static constexpr int kSlot_JIGJDOFEJMI = 6;
    static constexpr ::std::uintptr_t kRva_Transform = 0xC64EC70u;
    static constexpr int kSlot_Transform = 5;
    static constexpr ::std::uintptr_t kRva_Compare = 0xC64EF30u;
    static constexpr int kSlot_Compare = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LFFPDEHBJJE_TypeDefinitionIndex = 61591u;
#pragma pack(push, 1)
class LFFPDEHBJJE : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x8];
    ::RPG::GameCore::GridFightManager* LKIGACIFAAA; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TargetSortByGridFightPower*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC64EB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TargetSortByGridFightPower* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFFPDEHBJJE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TargetSortByGridFightPower*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFFPDEHBJJE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JIGJDOFEJMI = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*);
    struct Hook_JIGJDOFEJMI { static constexpr ::std::uintptr_t rva = 0xC64EBA0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "JIGJDOFEJMI"; using Fn = Fn_JIGJDOFEJMI; };
    ::System::Void JIGJDOFEJMI(::RPG::GameCore::TaskContext* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFFPDEHBJJE_JIGJDOFEJMI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFFPDEHBJJE_JIGJDOFEJMI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JIGJDOFEJMI(::RPG::GameCore::TaskContext* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_Transform = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*);
    struct Hook_Transform { static constexpr ::std::uintptr_t rva = 0xC64EC70u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Transform"; using Fn = Fn_Transform; };
    ::System::Void Transform(::RPG::GameCore::TaskContext* a1, ::Il2CppList<::RPG::GameCore::GameEntity*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFFPDEHBJJE_TRANSFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFFPDEHBJJE_TRANSFORM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Transform(::RPG::GameCore::TaskContext* a1, ::Il2CppList<::RPG::GameCore::GameEntity*>* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_Compare = ::System::Int32 (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_Compare { static constexpr ::std::uintptr_t rva = 0xC64EF30u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Compare"; using Fn = Fn_Compare; };
    ::System::Int32 Compare(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFFPDEHBJJE_COMPARE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFFPDEHBJJE_COMPARE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Int32 CallVirtual_Compare(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntity* a2) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LFFPDEHBJJE) == 0x20, "LFFPDEHBJJE size mismatch");
static_assert(offsetof(LFFPDEHBJJE, LKIGACIFAAA) == 0x18, "LFFPDEHBJJE.LKIGACIFAAA offset mismatch");
UNITYSDK_DIAG_POP
