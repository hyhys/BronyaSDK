#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ANDEHGAKOHE_CTOR_OFFSET UNITYSDK_OFFSET(0x170AF6C0)

namespace offsets {
struct ANDEHGAKOHE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56574u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EMBCKHPBDAG = 0x10u;
    static constexpr ::std::size_t kField_BOAOMLMNLBN = 0x18u;
    static constexpr ::std::size_t kField_NDKBFJGABBH = 0x20u;
    static constexpr ::std::size_t kField_CNIJIJMEPEF = 0x28u;
    static constexpr ::std::size_t kField_LIILGKFIKEO = 0x30u;
    static constexpr ::std::size_t kField_KHIOIHDMPJB = 0x38u;
    static constexpr ::std::size_t kField_IDFJLAOIJNG = 0x40u;
    static constexpr ::std::size_t kField_BNDMKABKPDL = 0x48u;
    static constexpr ::std::size_t kField_EEBLMLAEFHO = 0x50u;
    static constexpr ::std::size_t kField_HOGEMAHFFEF = 0x54u;
    static constexpr ::std::size_t kField_DGFEHGOFFGL = 0x58u;
    static constexpr ::std::size_t kField_LCHLDHNIILN = 0x60u;
    static constexpr ::std::size_t kField_GMLENIEKBKC = 0x64u;
    static constexpr ::std::size_t kField_JMGPHNKLFDO = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x170AF6C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ANDEHGAKOHE_TypeDefinitionIndex = 56574u;
#pragma pack(push, 1)
class ANDEHGAKOHE : public ::Il2CppObject {
public:
    ::Il2CppArray<::AENGOKAEEOA*>* EMBCKHPBDAG; // 0x10
    ::Il2CppArray<::ADCHCEGJPFN*>* BOAOMLMNLBN; // 0x18
    ::RPG::GameCore::RtBattleStageConfig* NDKBFJGABBH; // 0x20
    ::Il2CppArray<::JEFCCHAPOLA*>* CNIJIJMEPEF; // 0x28
    ::Il2CppArray<::System::UInt32>* LIILGKFIKEO; // 0x30
    ::RPG::GameCore::ILBattleStageConfigRow* KHIOIHDMPJB; // 0x38
    ::Il2CppArray<::System::UInt32>* IDFJLAOIJNG; // 0x40
    ::KIFJCNNALIL* BNDMKABKPDL; // 0x48
    ::System::UInt32 EEBLMLAEFHO; // 0x50
    ::System::Int32 HOGEMAHFFEF; // 0x54
    ::System::UInt64 DGFEHGOFFGL; // 0x58
    ::System::UInt32 LCHLDHNIILN; // 0x60
    ::System::UInt32 GMLENIEKBKC; // 0x64
    ::System::Boolean JMGPHNKLFDO; // 0x68
    ::std::uint8_t _tail_pad_0x69[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x170AF6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANDEHGAKOHE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANDEHGAKOHE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ANDEHGAKOHE) == 0x70, "ANDEHGAKOHE size mismatch");
static_assert(offsetof(ANDEHGAKOHE, EMBCKHPBDAG) == 0x10, "ANDEHGAKOHE.EMBCKHPBDAG offset mismatch");
static_assert(offsetof(ANDEHGAKOHE, BOAOMLMNLBN) == 0x18, "ANDEHGAKOHE.BOAOMLMNLBN offset mismatch");
static_assert(offsetof(ANDEHGAKOHE, NDKBFJGABBH) == 0x20, "ANDEHGAKOHE.NDKBFJGABBH offset mismatch");
static_assert(offsetof(ANDEHGAKOHE, CNIJIJMEPEF) == 0x28, "ANDEHGAKOHE.CNIJIJMEPEF offset mismatch");
static_assert(offsetof(ANDEHGAKOHE, LIILGKFIKEO) == 0x30, "ANDEHGAKOHE.LIILGKFIKEO offset mismatch");
static_assert(offsetof(ANDEHGAKOHE, KHIOIHDMPJB) == 0x38, "ANDEHGAKOHE.KHIOIHDMPJB offset mismatch");
static_assert(offsetof(ANDEHGAKOHE, IDFJLAOIJNG) == 0x40, "ANDEHGAKOHE.IDFJLAOIJNG offset mismatch");
static_assert(offsetof(ANDEHGAKOHE, BNDMKABKPDL) == 0x48, "ANDEHGAKOHE.BNDMKABKPDL offset mismatch");
static_assert(offsetof(ANDEHGAKOHE, EEBLMLAEFHO) == 0x50, "ANDEHGAKOHE.EEBLMLAEFHO offset mismatch");
static_assert(offsetof(ANDEHGAKOHE, HOGEMAHFFEF) == 0x54, "ANDEHGAKOHE.HOGEMAHFFEF offset mismatch");
static_assert(offsetof(ANDEHGAKOHE, DGFEHGOFFGL) == 0x58, "ANDEHGAKOHE.DGFEHGOFFGL offset mismatch");
static_assert(offsetof(ANDEHGAKOHE, LCHLDHNIILN) == 0x60, "ANDEHGAKOHE.LCHLDHNIILN offset mismatch");
static_assert(offsetof(ANDEHGAKOHE, GMLENIEKBKC) == 0x64, "ANDEHGAKOHE.GMLENIEKBKC offset mismatch");
static_assert(offsetof(ANDEHGAKOHE, JMGPHNKLFDO) == 0x68, "ANDEHGAKOHE.JMGPHNKLFDO offset mismatch");
UNITYSDK_DIAG_POP
