#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AAHOFEAIMFO_CTOR_OFFSET UNITYSDK_OFFSET(0xBA72540)
#define AAHOFEAIMFO_CREATE_OFFSET UNITYSDK_OFFSET(0xBA72550)
#define AAHOFEAIMFO_ONRECYCLEDITEMREUSED_OFFSET UNITYSDK_OFFSET(0xBA72710)

namespace offsets {
struct AAHOFEAIMFO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72153u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GDHDOCGMACL = 0x10u;
    static constexpr ::std::size_t kField_PGKENBMKDKA = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBA72540u;
    static constexpr ::std::uintptr_t kRva_Create = 0xBA72550u;
    static constexpr int kSlot_Create = 4;
    static constexpr ::std::uintptr_t kRva_OnRecycledItemReused = 0xBA72710u;
    static constexpr int kSlot_OnRecycledItemReused = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AAHOFEAIMFO_TypeDefinitionIndex = 72153u;
#pragma pack(push, 1)
class AAHOFEAIMFO : public ::Il2CppObject {
public:
    ::UnityEngine::Transform* GDHDOCGMACL; // 0x10
    ::UnityEngine::GameObject* PGKENBMKDKA; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBA72540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::GameObject* a1, ::UnityEngine::Transform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAHOFEAIMFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAHOFEAIMFO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::NewsTickerItem* (*)(void*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xBA72550u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    ::RPG::Client::NewsTickerItem* Create(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAHOFEAIMFO_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::NewsTickerItem* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAHOFEAIMFO_CREATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::NewsTickerItem* CallVirtual_Create() {
        return ::unitysdk::invoke_virtual<::RPG::Client::NewsTickerItem*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OnRecycledItemReused = ::System::Void (*)(void*, ::RPG::Client::NewsTickerItem*, const ::MethodInfo*);
    struct Hook_OnRecycledItemReused { static constexpr ::std::uintptr_t rva = 0xBA72710u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnRecycledItemReused"; using Fn = Fn_OnRecycledItemReused; };
    ::System::Void OnRecycledItemReused(::RPG::Client::NewsTickerItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAHOFEAIMFO_ONRECYCLEDITEMREUSED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::NewsTickerItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAHOFEAIMFO_ONRECYCLEDITEMREUSED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnRecycledItemReused(::RPG::Client::NewsTickerItem* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AAHOFEAIMFO) == 0x20, "AAHOFEAIMFO size mismatch");
static_assert(offsetof(AAHOFEAIMFO, GDHDOCGMACL) == 0x10, "AAHOFEAIMFO.GDHDOCGMACL offset mismatch");
static_assert(offsetof(AAHOFEAIMFO, PGKENBMKDKA) == 0x18, "AAHOFEAIMFO.PGKENBMKDKA offset mismatch");
UNITYSDK_DIAG_POP
