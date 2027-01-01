#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AEALFONCGGD_CTOR_OFFSET UNITYSDK_OFFSET(0xBAFDFC0)
#define AEALFONCGGD_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xBAFDFF0)
#define AEALFONCGGD_POBOCAFKFMA_OFFSET UNITYSDK_OFFSET(0xBAFE620)

namespace offsets {
struct AEALFONCGGD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57409u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBAFDFC0u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xBAFDFF0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_POBOCAFKFMA = 0xBAFE620u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AEALFONCGGD_TypeDefinitionIndex = 57409u;
#pragma pack(push, 1)
class AEALFONCGGD : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::HitDamageSplit*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBAFDFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::HitDamageSplit* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEALFONCGGD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::HitDamageSplit*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEALFONCGGD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xBAFDFF0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEALFONCGGD_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEALFONCGGD_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_POBOCAFKFMA = ::System::Void (*)(void*, ::RPG::GameCore::GameEntityList*, const ::MethodInfo*);
    struct Hook_POBOCAFKFMA { static constexpr ::std::uintptr_t rva = 0xBAFE620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "POBOCAFKFMA"; using Fn = Fn_POBOCAFKFMA; };
    ::System::Void POBOCAFKFMA(::RPG::GameCore::GameEntityList* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEALFONCGGD_POBOCAFKFMA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntityList*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEALFONCGGD_POBOCAFKFMA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
