#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OLPLJMGEEKL_CTOR_OFFSET UNITYSDK_OFFSET(0xD012680)

namespace offsets {
struct OLPLJMGEEKL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63521u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LLJMONPONCI = 0x10u;
    static constexpr ::std::size_t kField_NJIOMOHBILM = 0x18u;
    static constexpr ::std::size_t kField_FGCOBKOEACE = 0x1Cu;
    static constexpr ::std::size_t kField_LLDCHLHNADA = 0x20u;
    static constexpr ::std::size_t kField_HNEIIAGADGO = 0x24u;
    static constexpr ::std::size_t kField_FIMNPJLNLEE = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD012680u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OLPLJMGEEKL_TypeDefinitionIndex = 63521u;
#pragma pack(push, 1)
class OLPLJMGEEKL : public ::Il2CppObject {
public:
    ::RPG::GameCore::BattleLineupData* LLJMONPONCI; // 0x10
    ::System::UInt32 NJIOMOHBILM; // 0x18
    ::System::UInt32 FGCOBKOEACE; // 0x1C
    ::System::UInt32 LLDCHLHNADA; // 0x20
    ::System::UInt32 HNEIIAGADGO; // 0x24
    ::System::UInt32 FIMNPJLNLEE; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD012680u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLPLJMGEEKL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLPLJMGEEKL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OLPLJMGEEKL) == 0x30, "OLPLJMGEEKL size mismatch");
static_assert(offsetof(OLPLJMGEEKL, LLJMONPONCI) == 0x10, "OLPLJMGEEKL.LLJMONPONCI offset mismatch");
static_assert(offsetof(OLPLJMGEEKL, NJIOMOHBILM) == 0x18, "OLPLJMGEEKL.NJIOMOHBILM offset mismatch");
static_assert(offsetof(OLPLJMGEEKL, FGCOBKOEACE) == 0x1C, "OLPLJMGEEKL.FGCOBKOEACE offset mismatch");
static_assert(offsetof(OLPLJMGEEKL, LLDCHLHNADA) == 0x20, "OLPLJMGEEKL.LLDCHLHNADA offset mismatch");
static_assert(offsetof(OLPLJMGEEKL, HNEIIAGADGO) == 0x24, "OLPLJMGEEKL.HNEIIAGADGO offset mismatch");
static_assert(offsetof(OLPLJMGEEKL, FIMNPJLNLEE) == 0x28, "OLPLJMGEEKL.FIMNPJLNLEE offset mismatch");
UNITYSDK_DIAG_POP
