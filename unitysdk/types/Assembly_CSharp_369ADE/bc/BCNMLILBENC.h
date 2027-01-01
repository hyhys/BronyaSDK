#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/dd/DDFDNJCFIHM.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MoveToPositionUpdateMode.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define BCNMLILBENC_CTOR_OFFSET UNITYSDK_OFFSET(0xBB19BD0)
#define BCNMLILBENC_AOOOLFJDMLP_OFFSET UNITYSDK_OFFSET(0xBB19B50)

namespace offsets {
struct BCNMLILBENC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59308u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KLOKABEPKLL = 0x10u;
    static constexpr ::std::size_t kField_CKIBNLPPIMG = 0x18u;
    static constexpr ::std::size_t kField_FJBPOFJPFNP = 0x1Cu;
    static constexpr ::std::size_t kField_NNNAGHMNFKB = 0x28u;
    static constexpr ::std::size_t kField_FMHMAHCNDGB = 0x2Cu;
    static constexpr ::std::size_t kField_AAKHOJDBHPH = 0x30u;
    static constexpr ::std::size_t kField_HGDKNBJHDAP = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBB19BD0u;
    static constexpr ::std::uintptr_t kRva_AOOOLFJDMLP = 0xBB19B50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BCNMLILBENC_TypeDefinitionIndex = 59308u;
#pragma pack(push, 1)
class BCNMLILBENC : public ::Il2CppObject {
public:
    ::RPG::GameCore::FloatCurve* KLOKABEPKLL; // 0x10
    ::System::Single CKIBNLPPIMG; // 0x18
    ::RPG::MVector3 FJBPOFJPFNP; // 0x1C
    ::System::Single NNNAGHMNFKB; // 0x28
    ::System::Single FMHMAHCNDGB; // 0x2C
    ::DDFDNJCFIHM AAKHOJDBHPH; // 0x30
    ::RPG::GameCore::MoveToPositionUpdateMode HGDKNBJHDAP; // 0x50
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBB19BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCNMLILBENC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCNMLILBENC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AOOOLFJDMLP = ::RPG::MVector3 (*)(void*, const ::MethodInfo*);
    struct Hook_AOOOLFJDMLP { static constexpr ::std::uintptr_t rva = 0xBB19B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AOOOLFJDMLP"; using Fn = Fn_AOOOLFJDMLP; };
    ::RPG::MVector3 AOOOLFJDMLP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCNMLILBENC_AOOOLFJDMLP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCNMLILBENC_AOOOLFJDMLP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BCNMLILBENC) == 0x58, "BCNMLILBENC size mismatch");
static_assert(offsetof(BCNMLILBENC, KLOKABEPKLL) == 0x10, "BCNMLILBENC.KLOKABEPKLL offset mismatch");
static_assert(offsetof(BCNMLILBENC, CKIBNLPPIMG) == 0x18, "BCNMLILBENC.CKIBNLPPIMG offset mismatch");
static_assert(offsetof(BCNMLILBENC, FJBPOFJPFNP) == 0x1C, "BCNMLILBENC.FJBPOFJPFNP offset mismatch");
static_assert(offsetof(BCNMLILBENC, NNNAGHMNFKB) == 0x28, "BCNMLILBENC.NNNAGHMNFKB offset mismatch");
static_assert(offsetof(BCNMLILBENC, FMHMAHCNDGB) == 0x2C, "BCNMLILBENC.FMHMAHCNDGB offset mismatch");
static_assert(offsetof(BCNMLILBENC, AAKHOJDBHPH) == 0x30, "BCNMLILBENC.AAKHOJDBHPH offset mismatch");
static_assert(offsetof(BCNMLILBENC, HGDKNBJHDAP) == 0x50, "BCNMLILBENC.HGDKNBJHDAP offset mismatch");
UNITYSDK_DIAG_POP
