#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KPNDPCFELMN_BMNJNIOCEFB_CTOR_OFFSET UNITYSDK_OFFSET(0xC587230)
#define KPNDPCFELMN_BMNJNIOCEFB_MGKIKAKCJFB_OFFSET UNITYSDK_OFFSET(0xC587DD0)

namespace offsets {
struct KPNDPCFELMN__BMNJNIOCEFB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72649u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NOOJKACFJLG = 0x10u;
    static constexpr ::std::size_t kField_EKDHNICPKDJ = 0x18u;
    static constexpr ::std::size_t kField_IILMMLOCBIE = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC587230u;
    static constexpr ::std::uintptr_t kRva_MGKIKAKCJFB = 0xC587DD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KPNDPCFELMN__BMNJNIOCEFB_TypeDefinitionIndex = 72649u;
#pragma pack(push, 1)
class KPNDPCFELMN__BMNJNIOCEFB : public ::Il2CppObject {
public:
    ::Il2CppList<::KPNDPCFELMN__CEPMAONHDNO*>* NOOJKACFJLG; // 0x10
    ::System::String* EKDHNICPKDJ; // 0x18
    ::System::String* IILMMLOCBIE; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC587230u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPNDPCFELMN_BMNJNIOCEFB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPNDPCFELMN_BMNJNIOCEFB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MGKIKAKCJFB = ::KPNDPCFELMN__CEPMAONHDNO* (*)(void*, const ::MethodInfo*);
    struct Hook_MGKIKAKCJFB { static constexpr ::std::uintptr_t rva = 0xC587DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGKIKAKCJFB"; using Fn = Fn_MGKIKAKCJFB; };
    ::KPNDPCFELMN__CEPMAONHDNO* MGKIKAKCJFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPNDPCFELMN_BMNJNIOCEFB_MGKIKAKCJFB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KPNDPCFELMN__CEPMAONHDNO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPNDPCFELMN_BMNJNIOCEFB_MGKIKAKCJFB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KPNDPCFELMN__BMNJNIOCEFB) == 0x28, "KPNDPCFELMN__BMNJNIOCEFB size mismatch");
static_assert(offsetof(KPNDPCFELMN__BMNJNIOCEFB, NOOJKACFJLG) == 0x10, "KPNDPCFELMN__BMNJNIOCEFB.NOOJKACFJLG offset mismatch");
static_assert(offsetof(KPNDPCFELMN__BMNJNIOCEFB, EKDHNICPKDJ) == 0x18, "KPNDPCFELMN__BMNJNIOCEFB.EKDHNICPKDJ offset mismatch");
static_assert(offsetof(KPNDPCFELMN__BMNJNIOCEFB, IILMMLOCBIE) == 0x20, "KPNDPCFELMN__BMNJNIOCEFB.IILMMLOCBIE offset mismatch");
UNITYSDK_DIAG_POP
