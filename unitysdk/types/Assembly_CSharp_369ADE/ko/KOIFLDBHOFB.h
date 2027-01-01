#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KOIFLDBHOFB_CTOR_OFFSET UNITYSDK_OFFSET(0xC4FFF10)
#define KOIFLDBHOFB_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC4FFF40)
#define KOIFLDBHOFB_NEKEDKBJMFL_OFFSET UNITYSDK_OFFSET(0xC500060)
#define KOIFLDBHOFB_APMBIDBPGIC_OFFSET UNITYSDK_OFFSET(0xC500110)

namespace offsets {
struct KOIFLDBHOFB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57876u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC4FFF10u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC4FFF40u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_NEKEDKBJMFL = 0xC500060u;
    static constexpr ::std::uintptr_t kRva_APMBIDBPGIC = 0xC500110u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KOIFLDBHOFB_TypeDefinitionIndex = 57876u;
#pragma pack(push, 1)
class KOIFLDBHOFB : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::GBCBJOBGHNO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC4FFF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::GBCBJOBGHNO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOIFLDBHOFB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::GBCBJOBGHNO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOIFLDBHOFB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC4FFF40u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOIFLDBHOFB_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOIFLDBHOFB_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_NEKEDKBJMFL = ::System::Void (*)(::RPG::GameCore::GameEntity*, ::System::Single, const ::MethodInfo*);
    struct Hook_NEKEDKBJMFL { static constexpr ::std::uintptr_t rva = 0xC500060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NEKEDKBJMFL"; using Fn = Fn_NEKEDKBJMFL; };
    static ::System::Void NEKEDKBJMFL(::RPG::GameCore::GameEntity* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOIFLDBHOFB_NEKEDKBJMFL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::GameEntity*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOIFLDBHOFB_NEKEDKBJMFL_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_APMBIDBPGIC = ::System::Void (*)(::RPG::GameCore::GameEntity*, ::System::Single, const ::MethodInfo*);
    struct Hook_APMBIDBPGIC { static constexpr ::std::uintptr_t rva = 0xC500110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "APMBIDBPGIC"; using Fn = Fn_APMBIDBPGIC; };
    static ::System::Void APMBIDBPGIC(::RPG::GameCore::GameEntity* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOIFLDBHOFB_APMBIDBPGIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::GameEntity*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOIFLDBHOFB_APMBIDBPGIC_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
