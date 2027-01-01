#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KJDMIECBFCJ_CTOR_OFFSET UNITYSDK_OFFSET(0xC3D3060)
#define KJDMIECBFCJ_IMHKCDCAFFK_OFFSET UNITYSDK_OFFSET(0xC3D2FC0)

namespace offsets {
struct KJDMIECBFCJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61174u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GKAENDDHNOG = 0x10u;
    static constexpr ::std::size_t kField_NMBKAIEIAPE = 0x14u;
    static constexpr ::std::size_t kField_FIMNPJLNLEE = 0x18u;
    static constexpr ::std::size_t kField_LLDCHLHNADA = 0x1Cu;
    static constexpr ::std::size_t kField_NJIOMOHBILM = 0x20u;
    static constexpr ::std::size_t kField_FFLDMJCEMDC = 0x24u;
    static constexpr ::std::size_t kField_HNEIIAGADGO = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC3D3060u;
    static constexpr ::std::uintptr_t kRva_IMHKCDCAFFK = 0xC3D2FC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KJDMIECBFCJ_TypeDefinitionIndex = 61174u;
#pragma pack(push, 1)
class KJDMIECBFCJ : public ::Il2CppObject {
public:
    ::System::UInt32 GKAENDDHNOG; // 0x10
    ::System::UInt32 NMBKAIEIAPE; // 0x14
    ::System::UInt32 FIMNPJLNLEE; // 0x18
    ::System::UInt32 LLDCHLHNADA; // 0x1C
    ::System::UInt32 NJIOMOHBILM; // 0x20
    ::System::UInt32 FFLDMJCEMDC; // 0x24
    ::System::UInt32 HNEIIAGADGO; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC3D3060u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJDMIECBFCJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJDMIECBFCJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IMHKCDCAFFK = ::System::Void (*)(void*, ::RPG::GameCore::BattleAreaRow*, const ::MethodInfo*);
    struct Hook_IMHKCDCAFFK { static constexpr ::std::uintptr_t rva = 0xC3D2FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IMHKCDCAFFK"; using Fn = Fn_IMHKCDCAFFK; };
    ::System::Void IMHKCDCAFFK(::RPG::GameCore::BattleAreaRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJDMIECBFCJ_IMHKCDCAFFK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::BattleAreaRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJDMIECBFCJ_IMHKCDCAFFK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KJDMIECBFCJ) == 0x30, "KJDMIECBFCJ size mismatch");
static_assert(offsetof(KJDMIECBFCJ, GKAENDDHNOG) == 0x10, "KJDMIECBFCJ.GKAENDDHNOG offset mismatch");
static_assert(offsetof(KJDMIECBFCJ, NMBKAIEIAPE) == 0x14, "KJDMIECBFCJ.NMBKAIEIAPE offset mismatch");
static_assert(offsetof(KJDMIECBFCJ, FIMNPJLNLEE) == 0x18, "KJDMIECBFCJ.FIMNPJLNLEE offset mismatch");
static_assert(offsetof(KJDMIECBFCJ, LLDCHLHNADA) == 0x1C, "KJDMIECBFCJ.LLDCHLHNADA offset mismatch");
static_assert(offsetof(KJDMIECBFCJ, NJIOMOHBILM) == 0x20, "KJDMIECBFCJ.NJIOMOHBILM offset mismatch");
static_assert(offsetof(KJDMIECBFCJ, FFLDMJCEMDC) == 0x24, "KJDMIECBFCJ.FFLDMJCEMDC offset mismatch");
static_assert(offsetof(KJDMIECBFCJ, HNEIIAGADGO) == 0x28, "KJDMIECBFCJ.HNEIIAGADGO offset mismatch");
UNITYSDK_DIAG_POP
