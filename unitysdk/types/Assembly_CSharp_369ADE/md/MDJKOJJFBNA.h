#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ad/AdventureMoveOnNavMeshFaceToType.h"

#define MDJKOJJFBNA_CTOR_OFFSET UNITYSDK_OFFSET(0xC8DEA00)
#define MDJKOJJFBNA_CLEAR_OFFSET UNITYSDK_OFFSET(0xC8DE9B0)

namespace offsets {
struct MDJKOJJFBNA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59423u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FMBKMMFOPIL = 0x10u;
    static constexpr ::std::size_t kField_OICNIIBMFLK = 0x18u;
    static constexpr ::std::size_t kField_JMPPNFDHDPJ = 0x20u;
    static constexpr ::std::size_t kField_OGMHHHNEEGI = 0x24u;
    static constexpr ::std::size_t kField_GCJMFBKLGHI = 0x28u;
    static constexpr ::std::size_t kField_MLINDPFAGFJ = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC8DEA00u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xC8DE9B0u;
    static constexpr int kSlot_Clear = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MDJKOJJFBNA_TypeDefinitionIndex = 59423u;
#pragma pack(push, 1)
class MDJKOJJFBNA : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* FMBKMMFOPIL; // 0x10
    ::RPG::GameCore::GameEntity* OICNIIBMFLK; // 0x18
    ::System::Single JMPPNFDHDPJ; // 0x20
    ::RPG::GameCore::AdventureMoveOnNavMeshFaceToType OGMHHHNEEGI; // 0x24
    ::System::Single GCJMFBKLGHI; // 0x28
    ::System::Single MLINDPFAGFJ; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC8DEA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDJKOJJFBNA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDJKOJJFBNA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xC8DE9B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDJKOJJFBNA_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDJKOJJFBNA_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MDJKOJJFBNA) == 0x30, "MDJKOJJFBNA size mismatch");
static_assert(offsetof(MDJKOJJFBNA, FMBKMMFOPIL) == 0x10, "MDJKOJJFBNA.FMBKMMFOPIL offset mismatch");
static_assert(offsetof(MDJKOJJFBNA, OICNIIBMFLK) == 0x18, "MDJKOJJFBNA.OICNIIBMFLK offset mismatch");
static_assert(offsetof(MDJKOJJFBNA, JMPPNFDHDPJ) == 0x20, "MDJKOJJFBNA.JMPPNFDHDPJ offset mismatch");
static_assert(offsetof(MDJKOJJFBNA, OGMHHHNEEGI) == 0x24, "MDJKOJJFBNA.OGMHHHNEEGI offset mismatch");
static_assert(offsetof(MDJKOJJFBNA, GCJMFBKLGHI) == 0x28, "MDJKOJJFBNA.GCJMFBKLGHI offset mismatch");
static_assert(offsetof(MDJKOJJFBNA, MLINDPFAGFJ) == 0x2C, "MDJKOJJFBNA.MLINDPFAGFJ offset mismatch");
UNITYSDK_DIAG_POP
