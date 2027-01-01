#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CELILNMLNMP_CTOR_OFFSET UNITYSDK_OFFSET(0xDD4FA50)
#define CELILNMLNMP_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xDD4FA80)

namespace offsets {
struct CELILNMLNMP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60244u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDD4FA50u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xDD4FA80u;
    static constexpr int kSlot_OnTaskBegin = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CELILNMLNMP_TypeDefinitionIndex = 60244u;
#pragma pack(push, 1)
class CELILNMLNMP : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::AdvDisableNpcSyncMotion*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDD4FA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::AdvDisableNpcSyncMotion* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CELILNMLNMP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::AdvDisableNpcSyncMotion*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CELILNMLNMP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xDD4FA80u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CELILNMLNMP_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CELILNMLNMP_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
