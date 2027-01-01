#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FOHNAAPLNHN_CJOBKBLEGNP_CTOR_OFFSET UNITYSDK_OFFSET(0x173203D0)
#define FOHNAAPLNHN_CJOBKBLEGNP_OEIIDHFBKHG_OFFSET UNITYSDK_OFFSET(0x1731FF50)
#define FOHNAAPLNHN_CJOBKBLEGNP_CLEAR_OFFSET UNITYSDK_OFFSET(0x17320380)

namespace offsets {
struct FOHNAAPLNHN__CJOBKBLEGNP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63014u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BJIIHGMHHBE = 0x10u;
    static constexpr ::std::size_t kField_CFDIKLBINHK = 0x18u;
    static constexpr ::std::size_t kField_HIGFJAILDAJ = 0x20u;
    static constexpr ::std::size_t kField_LLDCHLHNADA = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x173203D0u;
    static constexpr ::std::uintptr_t kRva_OEIIDHFBKHG = 0x1731FF50u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x17320380u;
    static constexpr int kSlot_Clear = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FOHNAAPLNHN__CJOBKBLEGNP_TypeDefinitionIndex = 63014u;
#pragma pack(push, 1)
class FOHNAAPLNHN__CJOBKBLEGNP : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* BJIIHGMHHBE; // 0x10
    ::RPG::GameCore::LevelLittleGameInfo* CFDIKLBINHK; // 0x18
    ::NBJCFLPHCLB* HIGFJAILDAJ; // 0x20
    ::System::UInt32 LLDCHLHNADA; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x173203D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOHNAAPLNHN_CJOBKBLEGNP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOHNAAPLNHN_CJOBKBLEGNP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OEIIDHFBKHG = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_OEIIDHFBKHG { static constexpr ::std::uintptr_t rva = 0x1731FF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OEIIDHFBKHG"; using Fn = Fn_OEIIDHFBKHG; };
    ::System::UInt32 OEIIDHFBKHG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOHNAAPLNHN_CJOBKBLEGNP_OEIIDHFBKHG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOHNAAPLNHN_CJOBKBLEGNP_OEIIDHFBKHG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x17320380u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOHNAAPLNHN_CJOBKBLEGNP_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOHNAAPLNHN_CJOBKBLEGNP_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FOHNAAPLNHN__CJOBKBLEGNP) == 0x30, "FOHNAAPLNHN__CJOBKBLEGNP size mismatch");
static_assert(offsetof(FOHNAAPLNHN__CJOBKBLEGNP, BJIIHGMHHBE) == 0x10, "FOHNAAPLNHN__CJOBKBLEGNP.BJIIHGMHHBE offset mismatch");
static_assert(offsetof(FOHNAAPLNHN__CJOBKBLEGNP, CFDIKLBINHK) == 0x18, "FOHNAAPLNHN__CJOBKBLEGNP.CFDIKLBINHK offset mismatch");
static_assert(offsetof(FOHNAAPLNHN__CJOBKBLEGNP, HIGFJAILDAJ) == 0x20, "FOHNAAPLNHN__CJOBKBLEGNP.HIGFJAILDAJ offset mismatch");
static_assert(offsetof(FOHNAAPLNHN__CJOBKBLEGNP, LLDCHLHNADA) == 0x28, "FOHNAAPLNHN__CJOBKBLEGNP.LLDCHLHNADA offset mismatch");
UNITYSDK_DIAG_POP
