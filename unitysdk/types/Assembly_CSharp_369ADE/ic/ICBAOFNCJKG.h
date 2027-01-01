#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ICBAOFNCJKG_CTOR_OFFSET UNITYSDK_OFFSET(0x17938360)
#define ICBAOFNCJKG_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x17938390)
#define ICBAOFNCJKG_NICNFGOAOHI_OFFSET UNITYSDK_OFFSET(0x179383E0)

namespace offsets {
struct ICBAOFNCJKG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61192u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17938360u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x17938390u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_NICNFGOAOHI = 0x179383E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ICBAOFNCJKG_TypeDefinitionIndex = 61192u;
#pragma pack(push, 1)
class ICBAOFNCJKG : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::TriggerHitProp*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17938360u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::TriggerHitProp* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICBAOFNCJKG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::TriggerHitProp*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICBAOFNCJKG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x17938390u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICBAOFNCJKG_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICBAOFNCJKG_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_NICNFGOAOHI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NICNFGOAOHI { static constexpr ::std::uintptr_t rva = 0x179383E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NICNFGOAOHI"; using Fn = Fn_NICNFGOAOHI; };
    ::System::Void NICNFGOAOHI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICBAOFNCJKG_NICNFGOAOHI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICBAOFNCJKG_NICNFGOAOHI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
