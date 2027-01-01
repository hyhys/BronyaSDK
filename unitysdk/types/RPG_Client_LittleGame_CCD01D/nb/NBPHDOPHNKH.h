#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/ph/PhantomPlayerFinishMode.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/ph/PhantomPlayerState.h"

#define NBPHDOPHNKH_CTOR_OFFSET UNITYSDK_OFFSET(0x1E9579B0)
#define NBPHDOPHNKH_CLEAR_OFFSET UNITYSDK_OFFSET(0x1E9578F0)

namespace offsets {
struct NBPHDOPHNKH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45057u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AHEBJPINDIO = 0x10u;
    static constexpr ::std::size_t kField_BEANLLJHOPJ = 0x18u;
    static constexpr ::std::size_t kField_FMDMNMPAAKI = 0x20u;
    static constexpr ::std::size_t kField_BMPABCGHPFG = 0x24u;
    static constexpr ::std::size_t kField_PFGOOOMLOMK = 0x28u;
    static constexpr ::std::size_t kField_MEPFOEEGBEA = 0x2Cu;
    static constexpr ::std::size_t kField_AENMIAFEBKP = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E9579B0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1E9578F0u;
    static constexpr int kSlot_Clear = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NBPHDOPHNKH_TypeDefinitionIndex = 45057u;
#pragma pack(push, 1)
class NBPHDOPHNKH : public ::Il2CppObject {
public:
    ::NKCPKOOIOPB* AHEBJPINDIO; // 0x10
    ::RPG::Client::LittleGame::FiveDim::PhantomPlayerRecordFrames* BEANLLJHOPJ; // 0x18
    ::System::Single FMDMNMPAAKI; // 0x20
    ::System::Single BMPABCGHPFG; // 0x24
    ::RPG::Client::LittleGame::FiveDim::PhantomPlayerFinishMode PFGOOOMLOMK; // 0x28
    ::RPG::Client::LittleGame::FiveDim::PhantomPlayerState MEPFOEEGBEA; // 0x2C
    ::System::Boolean AENMIAFEBKP; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E9579B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBPHDOPHNKH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBPHDOPHNKH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1E9578F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBPHDOPHNKH_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBPHDOPHNKH_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NBPHDOPHNKH) == 0x38, "NBPHDOPHNKH size mismatch");
static_assert(offsetof(NBPHDOPHNKH, AHEBJPINDIO) == 0x10, "NBPHDOPHNKH.AHEBJPINDIO offset mismatch");
static_assert(offsetof(NBPHDOPHNKH, BEANLLJHOPJ) == 0x18, "NBPHDOPHNKH.BEANLLJHOPJ offset mismatch");
static_assert(offsetof(NBPHDOPHNKH, FMDMNMPAAKI) == 0x20, "NBPHDOPHNKH.FMDMNMPAAKI offset mismatch");
static_assert(offsetof(NBPHDOPHNKH, BMPABCGHPFG) == 0x24, "NBPHDOPHNKH.BMPABCGHPFG offset mismatch");
static_assert(offsetof(NBPHDOPHNKH, PFGOOOMLOMK) == 0x28, "NBPHDOPHNKH.PFGOOOMLOMK offset mismatch");
static_assert(offsetof(NBPHDOPHNKH, MEPFOEEGBEA) == 0x2C, "NBPHDOPHNKH.MEPFOEEGBEA offset mismatch");
static_assert(offsetof(NBPHDOPHNKH, AENMIAFEBKP) == 0x30, "NBPHDOPHNKH.AENMIAFEBKP offset mismatch");
UNITYSDK_DIAG_POP
