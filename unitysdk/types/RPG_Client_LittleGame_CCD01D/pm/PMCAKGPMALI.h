#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BangbooEnemyType.h"

#define PMCAKGPMALI_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA145B0)
#define PMCAKGPMALI_CLEAR_OFFSET UNITYSDK_OFFSET(0x1EA14560)

namespace offsets {
struct PMCAKGPMALI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45600u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ICEPLFPKAHC = 0x10u;
    static constexpr ::std::size_t kField_BDCOFIOCJFO = 0x18u;
    static constexpr ::std::size_t kField_HCKDADLJGDO = 0x1Cu;
    static constexpr ::std::size_t kField_PKLFLANJCDG = 0x20u;
    static constexpr ::std::size_t kField_NEGFFNOOPJD = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA145B0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1EA14560u;
    static constexpr int kSlot_Clear = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PMCAKGPMALI_TypeDefinitionIndex = 45600u;
#pragma pack(push, 1)
class PMCAKGPMALI : public ::Il2CppObject {
public:
    ::System::String* ICEPLFPKAHC; // 0x10
    ::System::UInt32 BDCOFIOCJFO; // 0x18
    ::RPG::GameCore::BangbooEnemyType HCKDADLJGDO; // 0x1C
    ::System::Boolean PKLFLANJCDG; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::System::UInt32 NEGFFNOOPJD; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA145B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMCAKGPMALI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMCAKGPMALI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1EA14560u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMCAKGPMALI_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMCAKGPMALI_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PMCAKGPMALI) == 0x28, "PMCAKGPMALI size mismatch");
static_assert(offsetof(PMCAKGPMALI, ICEPLFPKAHC) == 0x10, "PMCAKGPMALI.ICEPLFPKAHC offset mismatch");
static_assert(offsetof(PMCAKGPMALI, BDCOFIOCJFO) == 0x18, "PMCAKGPMALI.BDCOFIOCJFO offset mismatch");
static_assert(offsetof(PMCAKGPMALI, HCKDADLJGDO) == 0x1C, "PMCAKGPMALI.HCKDADLJGDO offset mismatch");
static_assert(offsetof(PMCAKGPMALI, PKLFLANJCDG) == 0x20, "PMCAKGPMALI.PKLFLANJCDG offset mismatch");
static_assert(offsetof(PMCAKGPMALI, NEGFFNOOPJD) == 0x24, "PMCAKGPMALI.NEGFFNOOPJD offset mismatch");
UNITYSDK_DIAG_POP
