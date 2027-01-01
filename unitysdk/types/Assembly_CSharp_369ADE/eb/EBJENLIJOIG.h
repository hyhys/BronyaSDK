#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EBJENLIJOIG_CTOR_OFFSET UNITYSDK_OFFSET(0x15218D30)
#define EBJENLIJOIG_FMPJJHKCNGG_OFFSET UNITYSDK_OFFSET(0x15218D80)
#define EBJENLIJOIG_CFINKMFANFE_OFFSET UNITYSDK_OFFSET(0x15218DD0)

namespace offsets {
struct EBJENLIJOIG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78601u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ICLAJLOLELO = 0x10u;
    static constexpr ::std::size_t kField_IEKDHCNIOGD = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x15218D30u;
    static constexpr ::std::uintptr_t kRva_FMPJJHKCNGG = 0x15218D80u;
    static constexpr int kSlot_FMPJJHKCNGG = 4;
    static constexpr ::std::uintptr_t kRva_CFINKMFANFE = 0x15218DD0u;
    static constexpr int kSlot_CFINKMFANFE = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EBJENLIJOIG_TypeDefinitionIndex = 78601u;
#pragma pack(push, 1)
class EBJENLIJOIG : public ::Il2CppObject {
public:
    ::System::UInt32 ICLAJLOLELO; // 0x10
    ::System::UInt32 IEKDHCNIOGD; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::SwordTrainingEffectRow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x15218D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::SwordTrainingEffectRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBJENLIJOIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::SwordTrainingEffectRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBJENLIJOIG_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FMPJJHKCNGG = ::System::Void (*)(void*, ::RPG::Client::SwordTrainingGameInstance*, const ::MethodInfo*);
    struct Hook_FMPJJHKCNGG { static constexpr ::std::uintptr_t rva = 0x15218D80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "FMPJJHKCNGG"; using Fn = Fn_FMPJJHKCNGG; };
    ::System::Void FMPJJHKCNGG(::RPG::Client::SwordTrainingGameInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBJENLIJOIG_FMPJJHKCNGG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::SwordTrainingGameInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBJENLIJOIG_FMPJJHKCNGG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_FMPJJHKCNGG(::RPG::Client::SwordTrainingGameInstance* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_CFINKMFANFE = ::System::Void (*)(void*, ::RPG::Client::SwordTrainingGameInstance*, const ::MethodInfo*);
    struct Hook_CFINKMFANFE { static constexpr ::std::uintptr_t rva = 0x15218DD0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "CFINKMFANFE"; using Fn = Fn_CFINKMFANFE; };
    ::System::Void CFINKMFANFE(::RPG::Client::SwordTrainingGameInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBJENLIJOIG_CFINKMFANFE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::SwordTrainingGameInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBJENLIJOIG_CFINKMFANFE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_CFINKMFANFE(::RPG::Client::SwordTrainingGameInstance* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EBJENLIJOIG) == 0x18, "EBJENLIJOIG size mismatch");
static_assert(offsetof(EBJENLIJOIG, ICLAJLOLELO) == 0x10, "EBJENLIJOIG.ICLAJLOLELO offset mismatch");
static_assert(offsetof(EBJENLIJOIG, IEKDHCNIOGD) == 0x14, "EBJENLIJOIG.IEKDHCNIOGD offset mismatch");
UNITYSDK_DIAG_POP
