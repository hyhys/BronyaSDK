#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JCGENLGEBMO_CTOR_OFFSET UNITYSDK_OFFSET(0xBFA9E10)
#define JCGENLGEBMO_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xBFA9E40)
#define JCGENLGEBMO_PEEIPEHPOII_OFFSET UNITYSDK_OFFSET(0xBFA9F30)

namespace offsets {
struct JCGENLGEBMO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60865u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBFA9E10u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xBFA9E40u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_PEEIPEHPOII = 0xBFA9F30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JCGENLGEBMO_TypeDefinitionIndex = 60865u;
#pragma pack(push, 1)
class JCGENLGEBMO : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::RogueTournCollectionLoadedPostProcess*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBFA9E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::RogueTournCollectionLoadedPostProcess* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCGENLGEBMO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::RogueTournCollectionLoadedPostProcess*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCGENLGEBMO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xBFA9E40u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCGENLGEBMO_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCGENLGEBMO_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_PEEIPEHPOII = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_PEEIPEHPOII { static constexpr ::std::uintptr_t rva = 0xBFA9F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PEEIPEHPOII"; using Fn = Fn_PEEIPEHPOII; };
    ::System::Void PEEIPEHPOII(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCGENLGEBMO_PEEIPEHPOII_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCGENLGEBMO_PEEIPEHPOII_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
