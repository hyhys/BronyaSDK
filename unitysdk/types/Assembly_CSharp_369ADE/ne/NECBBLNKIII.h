#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NECBBLNKIII_CTOR_OFFSET UNITYSDK_OFFSET(0xCBD4570)
#define NECBBLNKIII_BFFFDFFBCGK_OFFSET UNITYSDK_OFFSET(0xCBD4580)
#define NECBBLNKIII_FFHNOMIDEDE_OFFSET UNITYSDK_OFFSET(0xCBD46F0)

namespace offsets {
struct NECBBLNKIII_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71388u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCBD4570u;
    static constexpr ::std::uintptr_t kRva_BFFFDFFBCGK = 0xCBD4580u;
    static constexpr ::std::uintptr_t kRva_FFHNOMIDEDE = 0xCBD46F0u;
    static constexpr int kSlot_FFHNOMIDEDE = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NECBBLNKIII_TypeDefinitionIndex = 71388u;
#pragma pack(push, 1)
class NECBBLNKIII : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCBD4570u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NECBBLNKIII_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NECBBLNKIII_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BFFFDFFBCGK = ::NECBBLNKIII* (*)(::Il2CppArray<::RPG::GameCore::BattleOperationType>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_BFFFDFFBCGK { static constexpr ::std::uintptr_t rva = 0xCBD4580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BFFFDFFBCGK"; using Fn = Fn_BFFFDFFBCGK; };
    static ::NECBBLNKIII* BFFFDFFBCGK(::Il2CppArray<::RPG::GameCore::BattleOperationType>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NECBBLNKIII_BFFFDFFBCGK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NECBBLNKIII* (*)(::Il2CppArray<::RPG::GameCore::BattleOperationType>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NECBBLNKIII_BFFFDFFBCGK_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FFHNOMIDEDE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FFHNOMIDEDE { static constexpr ::std::uintptr_t rva = 0xCBD46F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "FFHNOMIDEDE"; using Fn = Fn_FFHNOMIDEDE; };
    ::System::Void FFHNOMIDEDE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NECBBLNKIII_FFHNOMIDEDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NECBBLNKIII_FFHNOMIDEDE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_FFHNOMIDEDE() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NECBBLNKIII) == 0x10, "NECBBLNKIII size mismatch");
UNITYSDK_DIAG_POP
