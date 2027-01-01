#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/tr/TRFAction.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/tr/TRFOperate.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define ELKFMEKPEMA_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA95670)

namespace offsets {
struct ELKFMEKPEMA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44058u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NDCILLPHPDN = 0x10u;
    static constexpr ::std::size_t kField_CEBOAFDFAHM = 0x1Cu;
    static constexpr ::std::size_t kField_IEHPFADHJFD = 0x20u;
    static constexpr ::std::size_t kField_PODOMHHPEBG = 0x24u;
    static constexpr ::std::size_t kField_PDKOHKKMKLF = 0x28u;
    static constexpr ::std::size_t kField_JMPMDGJLIPF = 0x2Cu;
    static constexpr ::std::size_t kField_ENGGCENAFPM = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA95670u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ELKFMEKPEMA_TypeDefinitionIndex = 44058u;
#pragma pack(push, 1)
class ELKFMEKPEMA : public ::Il2CppObject {
public:
    ::UnityEngine::Vector3 NDCILLPHPDN; // 0x10
    ::System::Boolean CEBOAFDFAHM; // 0x1C
    ::std::uint8_t _pad_0x1D[0x3];
    ::System::Single IEHPFADHJFD; // 0x20
    ::RPG::Client::LittleGame::TRFOperate PODOMHHPEBG; // 0x24
    ::System::UInt32 PDKOHKKMKLF; // 0x28
    ::System::UInt32 JMPMDGJLIPF; // 0x2C
    ::RPG::Client::LittleGame::TRFAction ENGGCENAFPM; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA95670u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELKFMEKPEMA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELKFMEKPEMA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ELKFMEKPEMA) == 0x38, "ELKFMEKPEMA size mismatch");
static_assert(offsetof(ELKFMEKPEMA, NDCILLPHPDN) == 0x10, "ELKFMEKPEMA.NDCILLPHPDN offset mismatch");
static_assert(offsetof(ELKFMEKPEMA, CEBOAFDFAHM) == 0x1C, "ELKFMEKPEMA.CEBOAFDFAHM offset mismatch");
static_assert(offsetof(ELKFMEKPEMA, IEHPFADHJFD) == 0x20, "ELKFMEKPEMA.IEHPFADHJFD offset mismatch");
static_assert(offsetof(ELKFMEKPEMA, PODOMHHPEBG) == 0x24, "ELKFMEKPEMA.PODOMHHPEBG offset mismatch");
static_assert(offsetof(ELKFMEKPEMA, PDKOHKKMKLF) == 0x28, "ELKFMEKPEMA.PDKOHKKMKLF offset mismatch");
static_assert(offsetof(ELKFMEKPEMA, JMPMDGJLIPF) == 0x2C, "ELKFMEKPEMA.JMPMDGJLIPF offset mismatch");
static_assert(offsetof(ELKFMEKPEMA, ENGGCENAFPM) == 0x30, "ELKFMEKPEMA.ENGGCENAFPM offset mismatch");
UNITYSDK_DIAG_POP
