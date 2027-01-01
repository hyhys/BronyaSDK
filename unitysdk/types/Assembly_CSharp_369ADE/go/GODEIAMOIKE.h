#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/hl/HLFHMKMJNPK.h"

#define GODEIAMOIKE_CTOR_OFFSET UNITYSDK_OFFSET(0x175D15F0)
#define GODEIAMOIKE_JAILHGGFLDH_OFFSET UNITYSDK_OFFSET(0x175D1600)

namespace offsets {
struct GODEIAMOIKE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80193u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PNOHBBMHGLB = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x175D15F0u;
    static constexpr ::std::uintptr_t kRva_JAILHGGFLDH = 0x175D1600u;
    static constexpr int kSlot_JAILHGGFLDH = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GODEIAMOIKE_TypeDefinitionIndex = 80193u;
#pragma pack(push, 1)
class GODEIAMOIKE : public ::HLFHMKMJNPK {
public:
    ::UnityEngine::AnimationCurve* PNOHBBMHGLB; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::FDPALAEIHPB*, ::UnityEngine::AnimationCurve*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x175D15F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::FDPALAEIHPB* a1, ::UnityEngine::AnimationCurve* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GODEIAMOIKE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FDPALAEIHPB*, ::UnityEngine::AnimationCurve*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GODEIAMOIKE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JAILHGGFLDH = ::System::Single (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JAILHGGFLDH { static constexpr ::std::uintptr_t rva = 0x175D1600u; static constexpr int slot = 4; static constexpr ::std::string_view name = "JAILHGGFLDH"; using Fn = Fn_JAILHGGFLDH; };
    ::System::Single JAILHGGFLDH(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GODEIAMOIKE_JAILHGGFLDH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GODEIAMOIKE_JAILHGGFLDH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Single CallVirtual_JAILHGGFLDH(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GODEIAMOIKE) == 0x20, "GODEIAMOIKE size mismatch");
static_assert(offsetof(GODEIAMOIKE, PNOHBBMHGLB) == 0x18, "GODEIAMOIKE.PNOHBBMHGLB offset mismatch");
UNITYSDK_DIAG_POP
