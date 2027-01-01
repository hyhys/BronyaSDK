#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/ch/ChenLingAIState.h"

#define EHIKIJMCHKC_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA84860)

namespace offsets {
struct EHIKIJMCHKC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45496u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FKIBGPJNCIJ = 0x10u;
    static constexpr ::std::size_t kField_LAEFPCAIHEJ = 0x18u;
    static constexpr ::std::size_t kField_MEPFOEEGBEA = 0x20u;
    static constexpr ::std::size_t kField_IKCBJEIEJGC = 0x24u;
    static constexpr ::std::size_t kField_NAJMCEJEHDC = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA84860u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EHIKIJMCHKC_TypeDefinitionIndex = 45496u;
#pragma pack(push, 1)
class EHIKIJMCHKC : public ::Il2CppObject {
public:
    ::KBDKJPLJKHE* FKIBGPJNCIJ; // 0x10
    ::EPGHICGCMAJ* LAEFPCAIHEJ; // 0x18
    ::RPG::Client::LittleGame::ChenLing::ChenLingAIState MEPFOEEGBEA; // 0x20
    ::System::Int32 IKCBJEIEJGC; // 0x24
    ::System::Single NAJMCEJEHDC; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA84860u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHIKIJMCHKC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHIKIJMCHKC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EHIKIJMCHKC) == 0x30, "EHIKIJMCHKC size mismatch");
static_assert(offsetof(EHIKIJMCHKC, FKIBGPJNCIJ) == 0x10, "EHIKIJMCHKC.FKIBGPJNCIJ offset mismatch");
static_assert(offsetof(EHIKIJMCHKC, LAEFPCAIHEJ) == 0x18, "EHIKIJMCHKC.LAEFPCAIHEJ offset mismatch");
static_assert(offsetof(EHIKIJMCHKC, MEPFOEEGBEA) == 0x20, "EHIKIJMCHKC.MEPFOEEGBEA offset mismatch");
static_assert(offsetof(EHIKIJMCHKC, IKCBJEIEJGC) == 0x24, "EHIKIJMCHKC.IKCBJEIEJGC offset mismatch");
static_assert(offsetof(EHIKIJMCHKC, NAJMCEJEHDC) == 0x28, "EHIKIJMCHKC.NAJMCEJEHDC offset mismatch");
UNITYSDK_DIAG_POP
