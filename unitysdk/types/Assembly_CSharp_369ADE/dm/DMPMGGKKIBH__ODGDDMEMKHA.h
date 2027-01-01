#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2Int.h"

#define DMPMGGKKIBH_ODGDDMEMKHA_CTOR_OFFSET UNITYSDK_OFFSET(0x137DB200)

namespace offsets {
struct DMPMGGKKIBH__ODGDDMEMKHA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77614u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NLIFDJHPHLP = 0x10u;
    static constexpr ::std::size_t kField_FOCMONGCHAB = 0x18u;
    static constexpr ::std::size_t kField_FCIAHLPCPFJ = 0x20u;
    static constexpr ::std::size_t kField_CCNNMJEEHBG = 0x28u;
    static constexpr ::std::size_t kField_GMDBHJKEAEI = 0x2Cu;
    static constexpr ::std::size_t kField_MNIHEIFNDDK = 0x30u;
    static constexpr ::std::size_t kField_OOFCOHBIAKL = 0x34u;
    static constexpr ::std::size_t kField_BJOCBPFKJDP = 0x3Cu;
    static constexpr ::std::size_t kField_EEAMPCENMOD = 0x40u;
    static constexpr ::std::size_t kField_FOCJKDOFNJO = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x137DB200u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DMPMGGKKIBH__ODGDDMEMKHA_TypeDefinitionIndex = 77614u;
#pragma pack(push, 1)
class DMPMGGKKIBH__ODGDDMEMKHA : public ::Il2CppObject {
public:
    ::BGCurveExtention* NLIFDJHPHLP; // 0x10
    ::Il2CppArray<::System::Single>* FOCMONGCHAB; // 0x18
    ::RPG::Client::ParkourGame::MonoParkourRoad__ConnectionInfo* FCIAHLPCPFJ; // 0x20
    ::System::Single CCNNMJEEHBG; // 0x28
    ::System::Int32 GMDBHJKEAEI; // 0x2C
    ::System::Single MNIHEIFNDDK; // 0x30
    ::UnityEngine::Vector2Int OOFCOHBIAKL; // 0x34
    ::System::Single BJOCBPFKJDP; // 0x3C
    ::System::Single EEAMPCENMOD; // 0x40
    ::System::Single FOCJKDOFNJO; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x137DB200u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMPMGGKKIBH_ODGDDMEMKHA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMPMGGKKIBH_ODGDDMEMKHA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DMPMGGKKIBH__ODGDDMEMKHA) == 0x48, "DMPMGGKKIBH__ODGDDMEMKHA size mismatch");
static_assert(offsetof(DMPMGGKKIBH__ODGDDMEMKHA, NLIFDJHPHLP) == 0x10, "DMPMGGKKIBH__ODGDDMEMKHA.NLIFDJHPHLP offset mismatch");
static_assert(offsetof(DMPMGGKKIBH__ODGDDMEMKHA, FOCMONGCHAB) == 0x18, "DMPMGGKKIBH__ODGDDMEMKHA.FOCMONGCHAB offset mismatch");
static_assert(offsetof(DMPMGGKKIBH__ODGDDMEMKHA, FCIAHLPCPFJ) == 0x20, "DMPMGGKKIBH__ODGDDMEMKHA.FCIAHLPCPFJ offset mismatch");
static_assert(offsetof(DMPMGGKKIBH__ODGDDMEMKHA, CCNNMJEEHBG) == 0x28, "DMPMGGKKIBH__ODGDDMEMKHA.CCNNMJEEHBG offset mismatch");
static_assert(offsetof(DMPMGGKKIBH__ODGDDMEMKHA, GMDBHJKEAEI) == 0x2C, "DMPMGGKKIBH__ODGDDMEMKHA.GMDBHJKEAEI offset mismatch");
static_assert(offsetof(DMPMGGKKIBH__ODGDDMEMKHA, MNIHEIFNDDK) == 0x30, "DMPMGGKKIBH__ODGDDMEMKHA.MNIHEIFNDDK offset mismatch");
static_assert(offsetof(DMPMGGKKIBH__ODGDDMEMKHA, OOFCOHBIAKL) == 0x34, "DMPMGGKKIBH__ODGDDMEMKHA.OOFCOHBIAKL offset mismatch");
static_assert(offsetof(DMPMGGKKIBH__ODGDDMEMKHA, BJOCBPFKJDP) == 0x3C, "DMPMGGKKIBH__ODGDDMEMKHA.BJOCBPFKJDP offset mismatch");
static_assert(offsetof(DMPMGGKKIBH__ODGDDMEMKHA, EEAMPCENMOD) == 0x40, "DMPMGGKKIBH__ODGDDMEMKHA.EEAMPCENMOD offset mismatch");
static_assert(offsetof(DMPMGGKKIBH__ODGDDMEMKHA, FOCJKDOFNJO) == 0x44, "DMPMGGKKIBH__ODGDDMEMKHA.FOCJKDOFNJO offset mismatch");
UNITYSDK_DIAG_POP
