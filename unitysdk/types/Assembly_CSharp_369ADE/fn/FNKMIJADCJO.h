#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FNKMIJADCJO_CTOR_OFFSET UNITYSDK_OFFSET(0x172E3470)
#define FNKMIJADCJO_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x172E34A0)

namespace offsets {
struct FNKMIJADCJO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55324u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x172E3470u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x172E34A0u;
    static constexpr int kSlot_OnTaskBegin = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FNKMIJADCJO_TypeDefinitionIndex = 55324u;
#pragma pack(push, 1)
class FNKMIJADCJO : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::NpcPossession*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x172E3470u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::NpcPossession* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNKMIJADCJO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::NpcPossession*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNKMIJADCJO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x172E34A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNKMIJADCJO_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNKMIJADCJO_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
