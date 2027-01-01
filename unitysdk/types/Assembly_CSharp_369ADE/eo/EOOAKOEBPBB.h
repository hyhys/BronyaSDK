#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightUpdateSummarizer.h"

#define EOOAKOEBPBB_CTOR_OFFSET UNITYSDK_OFFSET(0x16FB1710)
#define EOOAKOEBPBB_ISCONCERNEDWITH_OFFSET UNITYSDK_OFFSET(0x16FB1460)
#define EOOAKOEBPBB_UPDATEADDITEM_OFFSET UNITYSDK_OFFSET(0x16FB1600)
#define EOOAKOEBPBB_UPDATEAFTER_OFFSET UNITYSDK_OFFSET(0x16FB16A0)

namespace offsets {
struct EOOAKOEBPBB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68095u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FEMHOGGGPIG = 0x10u;
    static constexpr ::std::size_t kField_GAJHLFGLCCK = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16FB1710u;
    static constexpr ::std::uintptr_t kRva_IsConcernedWith = 0x16FB1460u;
    static constexpr int kSlot_IsConcernedWith = 4;
    static constexpr ::std::uintptr_t kRva_UpdateAddItem = 0x16FB1600u;
    static constexpr int kSlot_UpdateAddItem = 31;
    static constexpr ::std::uintptr_t kRva_UpdateAfter = 0x16FB16A0u;
    static constexpr int kSlot_UpdateAfter = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EOOAKOEBPBB_TypeDefinitionIndex = 68095u;
#pragma pack(push, 1)
class EOOAKOEBPBB : public ::RPG::Client::GridFightUpdateSummarizer {
public:
    ::RPG::Client::GridFightPreparationEffectEvent* FEMHOGGGPIG; // 0x10
    ::RPG::Client::GridFightGameModifier* GAJHLFGLCCK; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16FB1710u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOOAKOEBPBB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOOAKOEBPBB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsConcernedWith = ::System::Boolean (*)(void*, ::JJDFGMMMCMI, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_IsConcernedWith { static constexpr ::std::uintptr_t rva = 0x16FB1460u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IsConcernedWith"; using Fn = Fn_IsConcernedWith; };
    ::System::Boolean IsConcernedWith(::JJDFGMMMCMI a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOOAKOEBPBB_ISCONCERNEDWITH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::JJDFGMMMCMI, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOOAKOEBPBB_ISCONCERNEDWITH_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsConcernedWith(::JJDFGMMMCMI a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_UpdateAddItem = ::System::Void (*)(void*, ::AOFOEOIJEHF*, const ::MethodInfo*);
    struct Hook_UpdateAddItem { static constexpr ::std::uintptr_t rva = 0x16FB1600u; static constexpr int slot = 31; static constexpr ::std::string_view name = "UpdateAddItem"; using Fn = Fn_UpdateAddItem; };
    ::System::Void UpdateAddItem(::AOFOEOIJEHF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOOAKOEBPBB_UPDATEADDITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AOFOEOIJEHF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOOAKOEBPBB_UPDATEADDITEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateAddItem(::AOFOEOIJEHF* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 31, a1);
    }
    using Fn_UpdateAfter = ::System::Void (*)(void*, ::JJDFGMMMCMI, const ::MethodInfo*);
    struct Hook_UpdateAfter { static constexpr ::std::uintptr_t rva = 0x16FB16A0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "UpdateAfter"; using Fn = Fn_UpdateAfter; };
    ::System::Void UpdateAfter(::JJDFGMMMCMI a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOOAKOEBPBB_UPDATEAFTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JJDFGMMMCMI, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOOAKOEBPBB_UPDATEAFTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateAfter(::JJDFGMMMCMI a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EOOAKOEBPBB) == 0x20, "EOOAKOEBPBB size mismatch");
static_assert(offsetof(EOOAKOEBPBB, FEMHOGGGPIG) == 0x10, "EOOAKOEBPBB.FEMHOGGGPIG offset mismatch");
static_assert(offsetof(EOOAKOEBPBB, GAJHLFGLCCK) == 0x18, "EOOAKOEBPBB.GAJHLFGLCCK offset mismatch");
UNITYSDK_DIAG_POP
