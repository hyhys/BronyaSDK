#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NPPNOGNDFMJ_HOCFBELFKCM_CTOR_OFFSET UNITYSDK_OFFSET(0xCDC94F0)

namespace offsets {
struct NPPNOGNDFMJ__HOCFBELFKCM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63021u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DOALEDNPDMK = 0x10u;
    static constexpr ::std::size_t kField_CBKDGOOEBHP = 0x18u;
    static constexpr ::std::size_t kField_OBAOGFHPPFC = 0x20u;
    static constexpr ::std::size_t kField_DJLFOCFMGCL = 0x28u;
    static constexpr ::std::size_t kField_GAHIJOOEMFF = 0x30u;
    static constexpr ::std::size_t kField_MBCACNKDMFG = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCDC94F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NPPNOGNDFMJ__HOCFBELFKCM_TypeDefinitionIndex = 63021u;
#pragma pack(push, 1)
class NPPNOGNDFMJ__HOCFBELFKCM : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::String*>* DOALEDNPDMK; // 0x10
    ::Il2CppArray<::System::String*>* CBKDGOOEBHP; // 0x18
    ::System::String* OBAOGFHPPFC; // 0x20
    ::System::String* DJLFOCFMGCL; // 0x28
    ::System::String* GAHIJOOEMFF; // 0x30
    ::System::Int32 MBCACNKDMFG; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCDC94F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPPNOGNDFMJ_HOCFBELFKCM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPPNOGNDFMJ_HOCFBELFKCM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NPPNOGNDFMJ__HOCFBELFKCM) == 0x40, "NPPNOGNDFMJ__HOCFBELFKCM size mismatch");
static_assert(offsetof(NPPNOGNDFMJ__HOCFBELFKCM, DOALEDNPDMK) == 0x10, "NPPNOGNDFMJ__HOCFBELFKCM.DOALEDNPDMK offset mismatch");
static_assert(offsetof(NPPNOGNDFMJ__HOCFBELFKCM, CBKDGOOEBHP) == 0x18, "NPPNOGNDFMJ__HOCFBELFKCM.CBKDGOOEBHP offset mismatch");
static_assert(offsetof(NPPNOGNDFMJ__HOCFBELFKCM, OBAOGFHPPFC) == 0x20, "NPPNOGNDFMJ__HOCFBELFKCM.OBAOGFHPPFC offset mismatch");
static_assert(offsetof(NPPNOGNDFMJ__HOCFBELFKCM, DJLFOCFMGCL) == 0x28, "NPPNOGNDFMJ__HOCFBELFKCM.DJLFOCFMGCL offset mismatch");
static_assert(offsetof(NPPNOGNDFMJ__HOCFBELFKCM, GAHIJOOEMFF) == 0x30, "NPPNOGNDFMJ__HOCFBELFKCM.GAHIJOOEMFF offset mismatch");
static_assert(offsetof(NPPNOGNDFMJ__HOCFBELFKCM, MBCACNKDMFG) == 0x38, "NPPNOGNDFMJ__HOCFBELFKCM.MBCACNKDMFG offset mismatch");
UNITYSDK_DIAG_POP
