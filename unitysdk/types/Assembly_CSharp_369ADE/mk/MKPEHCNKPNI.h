#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MKPEHCNKPNI_CTOR_OFFSET UNITYSDK_OFFSET(0xC9F1160)
#define MKPEHCNKPNI_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC9F1190)
#define MKPEHCNKPNI_BHJMPHKEGHL_OFFSET UNITYSDK_OFFSET(0xC9F1280)

namespace offsets {
struct MKPEHCNKPNI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60542u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC9F1160u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC9F1190u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_BHJMPHKEGHL = 0xC9F1280u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MKPEHCNKPNI_TypeDefinitionIndex = 60542u;
#pragma pack(push, 1)
class MKPEHCNKPNI : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::HideWaypoint*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC9F1160u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::HideWaypoint* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKPEHCNKPNI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::HideWaypoint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKPEHCNKPNI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC9F1190u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKPEHCNKPNI_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKPEHCNKPNI_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_BHJMPHKEGHL = ::System::Void (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_BHJMPHKEGHL { static constexpr ::std::uintptr_t rva = 0xC9F1280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BHJMPHKEGHL"; using Fn = Fn_BHJMPHKEGHL; };
    static ::System::Void BHJMPHKEGHL(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKPEHCNKPNI_BHJMPHKEGHL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKPEHCNKPNI_BHJMPHKEGHL_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
