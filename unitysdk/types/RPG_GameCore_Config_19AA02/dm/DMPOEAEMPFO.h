#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define DMPOEAEMPFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1ED919B0)
#define DMPOEAEMPFO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1ED91970)
#define DMPOEAEMPFO_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1ED919C0)

namespace offsets {
struct DMPOEAEMPFO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10529u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DGLJLJEHNNB = 0x18u;
    static constexpr ::std::size_t kField_DMKJAJLNEBK = 0x1Cu;
    static constexpr ::std::size_t kField_LEAPPNPBINI = 0x20u;
    static constexpr ::std::size_t kField_IHALCLABNOJ = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1ED919B0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1ED91970u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1ED919C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DMPOEAEMPFO_TypeDefinitionIndex = 10529u;
#pragma pack(push, 1)
class DMPOEAEMPFO : public ::RPG::GameCore::TaskConfig {
public:
    ::System::UInt32 DGLJLJEHNNB; // 0x18
    ::System::Boolean DMKJAJLNEBK; // 0x1C
    ::std::uint8_t _pad_0x1D[0x3];
    ::System::UInt32 LEAPPNPBINI; // 0x20
    ::System::UInt32 IHALCLABNOJ; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1ED919B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMPOEAEMPFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMPOEAEMPFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::DMPOEAEMPFO**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1ED91970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::DMPOEAEMPFO** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMPOEAEMPFO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::DMPOEAEMPFO**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMPOEAEMPFO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::DMPOEAEMPFO*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1ED919C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::DMPOEAEMPFO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMPOEAEMPFO_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::DMPOEAEMPFO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMPOEAEMPFO_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DMPOEAEMPFO) == 0x28, "DMPOEAEMPFO size mismatch");
static_assert(offsetof(DMPOEAEMPFO, DGLJLJEHNNB) == 0x18, "DMPOEAEMPFO.DGLJLJEHNNB offset mismatch");
static_assert(offsetof(DMPOEAEMPFO, DMKJAJLNEBK) == 0x1C, "DMPOEAEMPFO.DMKJAJLNEBK offset mismatch");
static_assert(offsetof(DMPOEAEMPFO, LEAPPNPBINI) == 0x20, "DMPOEAEMPFO.LEAPPNPBINI offset mismatch");
static_assert(offsetof(DMPOEAEMPFO, IHALCLABNOJ) == 0x24, "DMPOEAEMPFO.IHALCLABNOJ offset mismatch");
UNITYSDK_DIAG_POP
