#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bb/BBPFGANJMPN.h"

#define DBHJMBEHEHB_CTOR_OFFSET UNITYSDK_OFFSET(0xF5D54A0)
#define DBHJMBEHEHB_KAMBFDCONPJ_OFFSET UNITYSDK_OFFSET(0xF5D54C0)

namespace offsets {
struct DBHJMBEHEHB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57542u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PBGHFKLFOHD = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF5D54A0u;
    static constexpr ::std::uintptr_t kRva_KAMBFDCONPJ = 0xF5D54C0u;
    static constexpr int kSlot_KAMBFDCONPJ = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DBHJMBEHEHB_TypeDefinitionIndex = 57542u;
#pragma pack(push, 1)
class DBHJMBEHEHB : public ::BBPFGANJMPN {
public:
    ::RPG::GameCore::NewFireProjectile* PBGHFKLFOHD; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::NewFireProjectile*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF5D54A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::NewFireProjectile* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBHJMBEHEHB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::NewFireProjectile*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBHJMBEHEHB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KAMBFDCONPJ = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::OHHPOGMFPBF*, const ::MethodInfo*);
    struct Hook_KAMBFDCONPJ { static constexpr ::std::uintptr_t rva = 0xF5D54C0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "KAMBFDCONPJ"; using Fn = Fn_KAMBFDCONPJ; };
    ::System::Void KAMBFDCONPJ(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntity* a2, ::OHHPOGMFPBF* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBHJMBEHEHB_KAMBFDCONPJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::OHHPOGMFPBF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBHJMBEHEHB_KAMBFDCONPJ_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_KAMBFDCONPJ(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntity* a2, ::OHHPOGMFPBF* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1, a2, a3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DBHJMBEHEHB) == 0x40, "DBHJMBEHEHB size mismatch");
static_assert(offsetof(DBHJMBEHEHB, PBGHFKLFOHD) == 0x38, "DBHJMBEHEHB.PBGHFKLFOHD offset mismatch");
UNITYSDK_DIAG_POP
