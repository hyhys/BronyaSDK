#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BangbooVsChenlingRoutinePhase.h"

#define LLEJNCLGJEN_CTOR_OFFSET UNITYSDK_OFFSET(0xC76CEF0)
#define LLEJNCLGJEN_EXECUTE_OFFSET UNITYSDK_OFFSET(0xC76CFB0)

namespace offsets {
struct LLEJNCLGJEN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82800u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KDKAGOHPOOC = 0x10u;
    static constexpr ::std::size_t kField_JNGDDKMLMII = 0x18u;
    static constexpr ::std::size_t kField_NOHNKAIALPJ = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC76CEF0u;
    static constexpr ::std::uintptr_t kRva_Execute = 0xC76CFB0u;
    static constexpr int kSlot_Execute = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LLEJNCLGJEN_TypeDefinitionIndex = 82800u;
#pragma pack(push, 1)
class LLEJNCLGJEN : public ::Il2CppObject {
public:
    ::ENGCILFEIDN* KDKAGOHPOOC; // 0x10
    ::CFJHHJIGLNI* JNGDDKMLMII; // 0x18
    ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingRoutinePhase NOHNKAIALPJ; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::CFJHHJIGLNI*, ::ENGCILFEIDN*, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingRoutinePhase, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC76CEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::CFJHHJIGLNI* a1, ::ENGCILFEIDN* a2, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingRoutinePhase a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLEJNCLGJEN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CFJHHJIGLNI*, ::ENGCILFEIDN*, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingRoutinePhase, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLEJNCLGJEN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0xC76CFB0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLEJNCLGJEN_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLEJNCLGJEN_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LLEJNCLGJEN) == 0x28, "LLEJNCLGJEN size mismatch");
static_assert(offsetof(LLEJNCLGJEN, KDKAGOHPOOC) == 0x10, "LLEJNCLGJEN.KDKAGOHPOOC offset mismatch");
static_assert(offsetof(LLEJNCLGJEN, JNGDDKMLMII) == 0x18, "LLEJNCLGJEN.JNGDDKMLMII offset mismatch");
static_assert(offsetof(LLEJNCLGJEN, NOHNKAIALPJ) == 0x20, "LLEJNCLGJEN.NOHNKAIALPJ offset mismatch");
UNITYSDK_DIAG_POP
