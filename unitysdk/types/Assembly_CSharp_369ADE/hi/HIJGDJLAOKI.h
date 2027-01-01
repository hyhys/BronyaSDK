#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HIJGDJLAOKI_CTOR_OFFSET UNITYSDK_OFFSET(0x177B3050)
#define HIJGDJLAOKI_LPILDKJLDKH_OFFSET UNITYSDK_OFFSET(0x177B2D00)
#define HIJGDJLAOKI_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x177B2E60)
#define HIJGDJLAOKI_AMLPILCDEFB_OFFSET UNITYSDK_OFFSET(0x177B3090)

namespace offsets {
struct HIJGDJLAOKI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58651u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ABDAGGKFAOD = 0x10u;
    static constexpr ::std::size_t kField_IHNJNKIPBJH = 0x18u;
    static constexpr ::std::size_t kField_EGFDAKGDHLA = 0x20u;
    static constexpr ::std::size_t kField_DPDAPPGPEAM = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x177B3050u;
    static constexpr ::std::uintptr_t kRva_LPILDKJLDKH = 0x177B2D00u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x177B2E60u;
    static constexpr ::std::uintptr_t kRva_AMLPILCDEFB = 0x177B3090u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HIJGDJLAOKI_TypeDefinitionIndex = 58651u;
#pragma pack(push, 1)
class HIJGDJLAOKI : public ::Il2CppObject {
public:
    ::Il2CppList<::AECMCBAHALK*>* ABDAGGKFAOD; // 0x10
    ::CHHGFHIPHAE* IHNJNKIPBJH; // 0x18
    ::System::UInt32 EGFDAKGDHLA; // 0x20
    ::System::UInt32 DPDAPPGPEAM; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x177B3050u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIJGDJLAOKI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIJGDJLAOKI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LPILDKJLDKH = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_LPILDKJLDKH { static constexpr ::std::uintptr_t rva = 0x177B2D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LPILDKJLDKH"; using Fn = Fn_LPILDKJLDKH; };
    ::Il2CppList<::System::UInt32>* LPILDKJLDKH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIJGDJLAOKI_LPILDKJLDKH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIJGDJLAOKI_LPILDKJLDKH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::HIJGDJLAOKI* (*)(::RPG::GameCore::StageMonsterWave*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x177B2E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::HIJGDJLAOKI* BPLPBPMEODA(::RPG::GameCore::StageMonsterWave* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIJGDJLAOKI_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HIJGDJLAOKI* (*)(::RPG::GameCore::StageMonsterWave*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIJGDJLAOKI_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_AMLPILCDEFB = ::Il2CppArray<::HIJGDJLAOKI*>* (*)(::Il2CppArray<::RPG::GameCore::StageMonsterWave*>*, const ::MethodInfo*);
    struct Hook_AMLPILCDEFB { static constexpr ::std::uintptr_t rva = 0x177B3090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AMLPILCDEFB"; using Fn = Fn_AMLPILCDEFB; };
    static ::Il2CppArray<::HIJGDJLAOKI*>* AMLPILCDEFB(::Il2CppArray<::RPG::GameCore::StageMonsterWave*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIJGDJLAOKI_AMLPILCDEFB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::HIJGDJLAOKI*>* (*)(::Il2CppArray<::RPG::GameCore::StageMonsterWave*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIJGDJLAOKI_AMLPILCDEFB_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HIJGDJLAOKI) == 0x28, "HIJGDJLAOKI size mismatch");
static_assert(offsetof(HIJGDJLAOKI, ABDAGGKFAOD) == 0x10, "HIJGDJLAOKI.ABDAGGKFAOD offset mismatch");
static_assert(offsetof(HIJGDJLAOKI, IHNJNKIPBJH) == 0x18, "HIJGDJLAOKI.IHNJNKIPBJH offset mismatch");
static_assert(offsetof(HIJGDJLAOKI, EGFDAKGDHLA) == 0x20, "HIJGDJLAOKI.EGFDAKGDHLA offset mismatch");
static_assert(offsetof(HIJGDJLAOKI, DPDAPPGPEAM) == 0x24, "HIJGDJLAOKI.DPDAPPGPEAM offset mismatch");
UNITYSDK_DIAG_POP
