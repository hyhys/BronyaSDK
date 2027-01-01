#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FHKIKPOPLPJ_CTOR_OFFSET UNITYSDK_OFFSET(0x171D3400)
#define FHKIKPOPLPJ_MGPLPPLEMPK_OFFSET UNITYSDK_OFFSET(0x171D33A0)

namespace offsets {
struct FHKIKPOPLPJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59674u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NBELOOHEBMO = 0x10u;
    static constexpr ::std::size_t kField_JBDJFBPNAGG = 0x14u;
    static constexpr ::std::size_t kField_NPHAJEKCBKF = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x171D3400u;
    static constexpr ::std::uintptr_t kRva_MGPLPPLEMPK = 0x171D33A0u;
    static constexpr int kSlot_MGPLPPLEMPK = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FHKIKPOPLPJ_TypeDefinitionIndex = 59674u;
#pragma pack(push, 1)
class FHKIKPOPLPJ : public ::Il2CppObject {
public:
    ::System::UInt32 NBELOOHEBMO; // 0x10
    ::System::Boolean JBDJFBPNAGG; // 0x14
    ::std::uint8_t _pad_0x15[0x3];
    ::System::UInt32 NPHAJEKCBKF; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x171D3400u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHKIKPOPLPJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHKIKPOPLPJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MGPLPPLEMPK = ::System::Boolean (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_MGPLPPLEMPK { static constexpr ::std::uintptr_t rva = 0x171D33A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MGPLPPLEMPK"; using Fn = Fn_MGPLPPLEMPK; };
    ::System::Boolean MGPLPPLEMPK(::UnityEngine::Vector3* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHKIKPOPLPJ_MGPLPPLEMPK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHKIKPOPLPJ_MGPLPPLEMPK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MGPLPPLEMPK(::UnityEngine::Vector3* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FHKIKPOPLPJ) == 0x20, "FHKIKPOPLPJ size mismatch");
static_assert(offsetof(FHKIKPOPLPJ, NBELOOHEBMO) == 0x10, "FHKIKPOPLPJ.NBELOOHEBMO offset mismatch");
static_assert(offsetof(FHKIKPOPLPJ, JBDJFBPNAGG) == 0x14, "FHKIKPOPLPJ.JBDJFBPNAGG offset mismatch");
static_assert(offsetof(FHKIKPOPLPJ, NPHAJEKCBKF) == 0x18, "FHKIKPOPLPJ.NPHAJEKCBKF offset mismatch");
UNITYSDK_DIAG_POP
