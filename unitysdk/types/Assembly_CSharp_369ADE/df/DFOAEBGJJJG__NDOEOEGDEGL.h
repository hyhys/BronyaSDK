#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DFOAEBGJJJG_NDOEOEGDEGL_CTOR_OFFSET UNITYSDK_OFFSET(0xFE290A0)

namespace offsets {
struct DFOAEBGJJJG__NDOEOEGDEGL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80295u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LNALMDKMCND = 0x10u;
    static constexpr ::std::size_t kField_HNLIKBGLLAK = 0x18u;
    static constexpr ::std::size_t kField_BMBFPDLIDIC = 0x20u;
    static constexpr ::std::size_t kField_FIKPCIDLEOD = 0x28u;
    static constexpr ::std::size_t kField_FNBFGFKAKLM = 0x30u;
    static constexpr ::std::size_t kField_HNBFBCHJHFL = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE290A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DFOAEBGJJJG__NDOEOEGDEGL_TypeDefinitionIndex = 80295u;
#pragma pack(push, 1)
class DFOAEBGJJJG__NDOEOEGDEGL : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::Int32, ::Il2CppList<::UnityEngine::GameObject*>*>* LNALMDKMCND; // 0x10
    ::Il2CppObject* HNLIKBGLLAK; // 0x18
    ::Il2CppDictionary<::System::Int32, ::DFOAEBGJJJG__RoomScopedDisableMask>* BMBFPDLIDIC; // 0x20
    ::Il2CppObject* FIKPCIDLEOD; // 0x28
    ::Il2CppDictionary<::System::Int32, ::Il2CppDictionary<::UnityEngine::GameObject*, ::System::Boolean>*>* FNBFGFKAKLM; // 0x30
    ::System::Boolean HNBFBCHJHFL; // 0x38
    ::std::uint8_t _tail_pad_0x39[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE290A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFOAEBGJJJG_NDOEOEGDEGL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFOAEBGJJJG_NDOEOEGDEGL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DFOAEBGJJJG__NDOEOEGDEGL) == 0x40, "DFOAEBGJJJG__NDOEOEGDEGL size mismatch");
static_assert(offsetof(DFOAEBGJJJG__NDOEOEGDEGL, LNALMDKMCND) == 0x10, "DFOAEBGJJJG__NDOEOEGDEGL.LNALMDKMCND offset mismatch");
static_assert(offsetof(DFOAEBGJJJG__NDOEOEGDEGL, HNLIKBGLLAK) == 0x18, "DFOAEBGJJJG__NDOEOEGDEGL.HNLIKBGLLAK offset mismatch");
static_assert(offsetof(DFOAEBGJJJG__NDOEOEGDEGL, BMBFPDLIDIC) == 0x20, "DFOAEBGJJJG__NDOEOEGDEGL.BMBFPDLIDIC offset mismatch");
static_assert(offsetof(DFOAEBGJJJG__NDOEOEGDEGL, FIKPCIDLEOD) == 0x28, "DFOAEBGJJJG__NDOEOEGDEGL.FIKPCIDLEOD offset mismatch");
static_assert(offsetof(DFOAEBGJJJG__NDOEOEGDEGL, FNBFGFKAKLM) == 0x30, "DFOAEBGJJJG__NDOEOEGDEGL.FNBFGFKAKLM offset mismatch");
static_assert(offsetof(DFOAEBGJJJG__NDOEOEGDEGL, HNBFBCHJHFL) == 0x38, "DFOAEBGJJJG__NDOEOEGDEGL.HNBFBCHJHFL offset mismatch");
UNITYSDK_DIAG_POP
