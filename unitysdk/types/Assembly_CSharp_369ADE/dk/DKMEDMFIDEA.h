#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ac/ActivitySummonDifficulty.h"

#define DKMEDMFIDEA_CTOR_OFFSET UNITYSDK_OFFSET(0x1105E870)
#define DKMEDMFIDEA_MDKIONKAKON_OFFSET UNITYSDK_OFFSET(0x1105E770)
#define DKMEDMFIDEA_GCMLDLLJGDJ_OFFSET UNITYSDK_OFFSET(0x1105E7B0)
#define DKMEDMFIDEA_JOFFCDIHLIK_OFFSET UNITYSDK_OFFSET(0x1105E7F0)
#define DKMEDMFIDEA_LLEHLNAOELI_OFFSET UNITYSDK_OFFSET(0x1105E830)

namespace offsets {
struct DKMEDMFIDEA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64508u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GINDHBFCHJP = 0x10u;
    static constexpr ::std::size_t kField_JEELPKHNHAE = 0x18u;
    static constexpr ::std::size_t kField_IPGNDOIMBMN = 0x20u;
    static constexpr ::std::size_t kField_KGEAHKJKNHB = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1105E870u;
    static constexpr ::std::uintptr_t kRva_MDKIONKAKON = 0x1105E770u;
    static constexpr ::std::uintptr_t kRva_GCMLDLLJGDJ = 0x1105E7B0u;
    static constexpr ::std::uintptr_t kRva_JOFFCDIHLIK = 0x1105E7F0u;
    static constexpr ::std::uintptr_t kRva_LLEHLNAOELI = 0x1105E830u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DKMEDMFIDEA_TypeDefinitionIndex = 64508u;
#pragma pack(push, 1)
class DKMEDMFIDEA : public ::Il2CppObject {
public:
    ::OOAJJMEGIFO* GINDHBFCHJP; // 0x10
    ::Il2CppList<::OOAJJMEGIFO*>* JEELPKHNHAE; // 0x18
    ::RPG::GameCore::ActivitySummonDifficulty IPGNDOIMBMN; // 0x20
    ::System::UInt32 KGEAHKJKNHB; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::ActivitySummonDifficulty, ::OOAJJMEGIFO*, ::Il2CppList<::OOAJJMEGIFO*>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1105E870u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::RPG::GameCore::ActivitySummonDifficulty a2, ::OOAJJMEGIFO* a3, ::Il2CppList<::OOAJJMEGIFO*>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKMEDMFIDEA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::ActivitySummonDifficulty, ::OOAJJMEGIFO*, ::Il2CppList<::OOAJJMEGIFO*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKMEDMFIDEA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_MDKIONKAKON = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_MDKIONKAKON { static constexpr ::std::uintptr_t rva = 0x1105E770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MDKIONKAKON"; using Fn = Fn_MDKIONKAKON; };
    ::System::UInt32 MDKIONKAKON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKMEDMFIDEA_MDKIONKAKON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKMEDMFIDEA_MDKIONKAKON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GCMLDLLJGDJ = ::RPG::GameCore::ActivitySummonDifficulty (*)(void*, const ::MethodInfo*);
    struct Hook_GCMLDLLJGDJ { static constexpr ::std::uintptr_t rva = 0x1105E7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GCMLDLLJGDJ"; using Fn = Fn_GCMLDLLJGDJ; };
    ::RPG::GameCore::ActivitySummonDifficulty GCMLDLLJGDJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKMEDMFIDEA_GCMLDLLJGDJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ActivitySummonDifficulty (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKMEDMFIDEA_GCMLDLLJGDJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JOFFCDIHLIK = ::OOAJJMEGIFO* (*)(void*, const ::MethodInfo*);
    struct Hook_JOFFCDIHLIK { static constexpr ::std::uintptr_t rva = 0x1105E7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JOFFCDIHLIK"; using Fn = Fn_JOFFCDIHLIK; };
    ::OOAJJMEGIFO* JOFFCDIHLIK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKMEDMFIDEA_JOFFCDIHLIK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OOAJJMEGIFO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKMEDMFIDEA_JOFFCDIHLIK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LLEHLNAOELI = ::Il2CppList<::OOAJJMEGIFO*>* (*)(void*, const ::MethodInfo*);
    struct Hook_LLEHLNAOELI { static constexpr ::std::uintptr_t rva = 0x1105E830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLEHLNAOELI"; using Fn = Fn_LLEHLNAOELI; };
    ::Il2CppList<::OOAJJMEGIFO*>* LLEHLNAOELI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKMEDMFIDEA_LLEHLNAOELI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::OOAJJMEGIFO*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKMEDMFIDEA_LLEHLNAOELI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DKMEDMFIDEA) == 0x28, "DKMEDMFIDEA size mismatch");
static_assert(offsetof(DKMEDMFIDEA, GINDHBFCHJP) == 0x10, "DKMEDMFIDEA.GINDHBFCHJP offset mismatch");
static_assert(offsetof(DKMEDMFIDEA, JEELPKHNHAE) == 0x18, "DKMEDMFIDEA.JEELPKHNHAE offset mismatch");
static_assert(offsetof(DKMEDMFIDEA, IPGNDOIMBMN) == 0x20, "DKMEDMFIDEA.IPGNDOIMBMN offset mismatch");
static_assert(offsetof(DKMEDMFIDEA, KGEAHKJKNHB) == 0x24, "DKMEDMFIDEA.KGEAHKJKNHB offset mismatch");
UNITYSDK_DIAG_POP
