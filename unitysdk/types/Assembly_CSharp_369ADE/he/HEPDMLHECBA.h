#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HEPDMLHECBA_CTOR_OFFSET UNITYSDK_OFFSET(0x17719120)
#define HEPDMLHECBA_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x17719150)
#define HEPDMLHECBA_CIGFBOHPKNJ_OFFSET UNITYSDK_OFFSET(0x177191A0)

namespace offsets {
struct HEPDMLHECBA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60271u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17719120u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x17719150u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_CIGFBOHPKNJ = 0x177191A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEPDMLHECBA_TypeDefinitionIndex = 60271u;
#pragma pack(push, 1)
class HEPDMLHECBA : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::AdventureAbortAttack*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17719120u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::AdventureAbortAttack* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEPDMLHECBA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::AdventureAbortAttack*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEPDMLHECBA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x17719150u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEPDMLHECBA_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEPDMLHECBA_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_CIGFBOHPKNJ = ::System::Void (*)(::RPG::GameCore::TaskContext*, const ::MethodInfo*);
    struct Hook_CIGFBOHPKNJ { static constexpr ::std::uintptr_t rva = 0x177191A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CIGFBOHPKNJ"; using Fn = Fn_CIGFBOHPKNJ; };
    static ::System::Void CIGFBOHPKNJ(::RPG::GameCore::TaskContext* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEPDMLHECBA_CIGFBOHPKNJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::TaskContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEPDMLHECBA_CIGFBOHPKNJ_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
