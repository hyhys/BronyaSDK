#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/tr/TRFOccupyType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/tr/TRFCubeType.h"

#define OGILIJCMCKB_CTOR_OFFSET UNITYSDK_OFFSET(0x1E9A1EA0)

namespace offsets {
struct OGILIJCMCKB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44075u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GJLHEEOPDLK = 0x10u;
    static constexpr ::std::size_t kField_OMADOHLFMHP = 0x18u;
    static constexpr ::std::size_t kField_ENGJKOLALOB = 0x1Cu;
    static constexpr ::std::size_t kField_HMAIEJIODHO = 0x20u;
    static constexpr ::std::size_t kField_DOELLHMOEED = 0x24u;
    static constexpr ::std::size_t kField_BIMECHCKKFA = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E9A1EA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OGILIJCMCKB_TypeDefinitionIndex = 44075u;
#pragma pack(push, 1)
class OGILIJCMCKB : public ::Il2CppObject {
public:
    ::Il2CppObject* GJLHEEOPDLK; // 0x10
    ::System::Int32 OMADOHLFMHP; // 0x18
    ::System::Int32 ENGJKOLALOB; // 0x1C
    ::System::Boolean HMAIEJIODHO; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::RPG::GameCore::TRFCubeType DOELLHMOEED; // 0x24
    ::RPG::Client::LittleGame::TRFOccupyType BIMECHCKKFA; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E9A1EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGILIJCMCKB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGILIJCMCKB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OGILIJCMCKB) == 0x30, "OGILIJCMCKB size mismatch");
static_assert(offsetof(OGILIJCMCKB, GJLHEEOPDLK) == 0x10, "OGILIJCMCKB.GJLHEEOPDLK offset mismatch");
static_assert(offsetof(OGILIJCMCKB, OMADOHLFMHP) == 0x18, "OGILIJCMCKB.OMADOHLFMHP offset mismatch");
static_assert(offsetof(OGILIJCMCKB, ENGJKOLALOB) == 0x1C, "OGILIJCMCKB.ENGJKOLALOB offset mismatch");
static_assert(offsetof(OGILIJCMCKB, HMAIEJIODHO) == 0x20, "OGILIJCMCKB.HMAIEJIODHO offset mismatch");
static_assert(offsetof(OGILIJCMCKB, DOELLHMOEED) == 0x24, "OGILIJCMCKB.DOELLHMOEED offset mismatch");
static_assert(offsetof(OGILIJCMCKB, BIMECHCKKFA) == 0x28, "OGILIJCMCKB.BIMECHCKKFA offset mismatch");
UNITYSDK_DIAG_POP
