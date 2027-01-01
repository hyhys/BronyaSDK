#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DFKPNOPBCAH_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA5BB80)

namespace offsets {
struct DFKPNOPBCAH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44827u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MOAGBKPPHCF = 0x10u;
    static constexpr ::std::size_t kField_HIJPCPIOCNL = 0x18u;
    static constexpr ::std::size_t kField_FMMNCMNFDHP = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA5BB80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DFKPNOPBCAH_TypeDefinitionIndex = 44827u;
#pragma pack(push, 1)
class DFKPNOPBCAH : public ::Il2CppObject {
public:
    ::UnityEngine::GameObject* MOAGBKPPHCF; // 0x10
    ::UnityEngine::GameObject* HIJPCPIOCNL; // 0x18
    ::UnityEngine::Transform* FMMNCMNFDHP; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA5BB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFKPNOPBCAH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFKPNOPBCAH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DFKPNOPBCAH) == 0x28, "DFKPNOPBCAH size mismatch");
static_assert(offsetof(DFKPNOPBCAH, MOAGBKPPHCF) == 0x10, "DFKPNOPBCAH.MOAGBKPPHCF offset mismatch");
static_assert(offsetof(DFKPNOPBCAH, HIJPCPIOCNL) == 0x18, "DFKPNOPBCAH.HIJPCPIOCNL offset mismatch");
static_assert(offsetof(DFKPNOPBCAH, FMMNCMNFDHP) == 0x20, "DFKPNOPBCAH.FMMNCMNFDHP offset mismatch");
UNITYSDK_DIAG_POP
