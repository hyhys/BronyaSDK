#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IMPABJLBFGK_CTOR_OFFSET UNITYSDK_OFFSET(0xBE9AC50)
#define IMPABJLBFGK_PGJGDNBDHIL_OFFSET UNITYSDK_OFFSET(0xBE9ACD0)
#define IMPABJLBFGK_TOSTRING_OFFSET UNITYSDK_OFFSET(0xBE9AD90)

namespace offsets {
struct IMPABJLBFGK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73356u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DMOKGPMOFGM = 0x10u;
    static constexpr ::std::size_t kField_JAMDAALMOAL = 0x18u;
    static constexpr ::std::size_t kField_NEHMFKCDKDI = 0x20u;
    static constexpr ::std::size_t kField_NHGFCDCCBNL = 0x24u;
    static constexpr ::std::size_t kField_LAPPEBCGDEG = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBE9AC50u;
    static constexpr ::std::uintptr_t kRva_PGJGDNBDHIL = 0xBE9ACD0u;
    static constexpr int kSlot_PGJGDNBDHIL = 4;
    static constexpr ::std::uintptr_t kRva_ToString = 0xBE9AD90u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IMPABJLBFGK_TypeDefinitionIndex = 73356u;
#pragma pack(push, 1)
class IMPABJLBFGK : public ::Il2CppObject {
public:
    ::UnityEngine::MaterialPropertyBlock* DMOKGPMOFGM; // 0x10
    ::UnityEngine::Renderer* JAMDAALMOAL; // 0x18
    ::System::Single NEHMFKCDKDI; // 0x20
    ::System::Single NHGFCDCCBNL; // 0x24
    ::System::Int32 LAPPEBCGDEG; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Renderer*, ::System::String*, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBE9AC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Renderer* a1, ::System::String* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMPABJLBFGK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Renderer*, ::System::String*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMPABJLBFGK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_PGJGDNBDHIL = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_PGJGDNBDHIL { static constexpr ::std::uintptr_t rva = 0xBE9ACD0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "PGJGDNBDHIL"; using Fn = Fn_PGJGDNBDHIL; };
    ::System::Void PGJGDNBDHIL(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMPABJLBFGK_PGJGDNBDHIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMPABJLBFGK_PGJGDNBDHIL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PGJGDNBDHIL(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0xBE9AD90u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMPABJLBFGK_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMPABJLBFGK_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IMPABJLBFGK) == 0x30, "IMPABJLBFGK size mismatch");
static_assert(offsetof(IMPABJLBFGK, DMOKGPMOFGM) == 0x10, "IMPABJLBFGK.DMOKGPMOFGM offset mismatch");
static_assert(offsetof(IMPABJLBFGK, JAMDAALMOAL) == 0x18, "IMPABJLBFGK.JAMDAALMOAL offset mismatch");
static_assert(offsetof(IMPABJLBFGK, NEHMFKCDKDI) == 0x20, "IMPABJLBFGK.NEHMFKCDKDI offset mismatch");
static_assert(offsetof(IMPABJLBFGK, NHGFCDCCBNL) == 0x24, "IMPABJLBFGK.NHGFCDCCBNL offset mismatch");
static_assert(offsetof(IMPABJLBFGK, LAPPEBCGDEG) == 0x28, "IMPABJLBFGK.LAPPEBCGDEG offset mismatch");
UNITYSDK_DIAG_POP
