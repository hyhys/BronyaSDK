#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/og/OGIFJNCAHJK.h"

#define FHDLGICGCOB_CTOR_OFFSET UNITYSDK_OFFSET(0x171C4FB0)
#define FHDLGICGCOB_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x171C5060)
#define FHDLGICGCOB_IPJPAHDACPO_OFFSET UNITYSDK_OFFSET(0x171C77F0)

namespace offsets {
struct FHDLGICGCOB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88166u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FMPJOOMDDKK = 0x10u;
    static constexpr ::std::size_t kField_EFCONIKEFBO = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x171C4FB0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x171C5060u;
    static constexpr int kSlot_BPLPBPMEODA = 4;
    static constexpr ::std::uintptr_t kRva_IPJPAHDACPO = 0x171C77F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FHDLGICGCOB_TypeDefinitionIndex = 88166u;
#pragma pack(push, 1)
class FHDLGICGCOB : public ::Il2CppObject {
public:
    using u_u_c = ::FHDLGICGCOB__u_u_c;
    ::DNDAHPNPELE* FMPJOOMDDKK; // 0x10
    ::DFCPCMAPJLI* EFCONIKEFBO; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::DNDAHPNPELE*, ::DFCPCMAPJLI*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x171C4FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::DNDAHPNPELE* a1, ::DFCPCMAPJLI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHDLGICGCOB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DNDAHPNPELE*, ::DFCPCMAPJLI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHDLGICGCOB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::OMAHOHKIODJ* (*)(void*, ::BJOHDMBHIHD*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x171C5060u; static constexpr int slot = 4; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::OMAHOHKIODJ* BPLPBPMEODA(::BJOHDMBHIHD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHDLGICGCOB_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OMAHOHKIODJ* (*)(void*, ::BJOHDMBHIHD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHDLGICGCOB_BPLPBPMEODA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::OMAHOHKIODJ* CallVirtual_BPLPBPMEODA(::BJOHDMBHIHD* a1) {
        return ::unitysdk::invoke_virtual<::OMAHOHKIODJ*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_IPJPAHDACPO = ::System::Boolean (*)(::OGIFJNCAHJK, const ::MethodInfo*);
    struct Hook_IPJPAHDACPO { static constexpr ::std::uintptr_t rva = 0x171C77F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IPJPAHDACPO"; using Fn = Fn_IPJPAHDACPO; };
    static ::System::Boolean IPJPAHDACPO(::OGIFJNCAHJK a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHDLGICGCOB_IPJPAHDACPO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::OGIFJNCAHJK, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHDLGICGCOB_IPJPAHDACPO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FHDLGICGCOB) == 0x20, "FHDLGICGCOB size mismatch");
static_assert(offsetof(FHDLGICGCOB, FMPJOOMDDKK) == 0x10, "FHDLGICGCOB.FMPJOOMDDKK offset mismatch");
static_assert(offsetof(FHDLGICGCOB, EFCONIKEFBO) == 0x18, "FHDLGICGCOB.EFCONIKEFBO offset mismatch");
UNITYSDK_DIAG_POP
