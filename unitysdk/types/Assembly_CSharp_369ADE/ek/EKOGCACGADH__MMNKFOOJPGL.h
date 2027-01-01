#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EKOGCACGADH_MMNKFOOJPGL_CTOR_OFFSET UNITYSDK_OFFSET(0xEB90)
#define EKOGCACGADH_MMNKFOOJPGL_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x3070470)

namespace offsets {
struct EKOGCACGADH__MMNKFOOJPGL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74539u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JGGDKOCIEGH = 0x0u;
    static constexpr ::std::size_t kField_GMCNLFICNOB = 0x8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEB90u;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x3070470u;
    static constexpr int kSlot_GetHashCode = 2;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EKOGCACGADH__MMNKFOOJPGL_TypeDefinitionIndex = 74539u;
#pragma pack(push, 1)
struct EKOGCACGADH__MMNKFOOJPGL {
    ::System::Int32 JGGDKOCIEGH; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::System::Type* GMCNLFICNOB; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::Type*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKOGCACGADH_MMNKFOOJPGL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKOGCACGADH_MMNKFOOJPGL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x3070470u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKOGCACGADH_MMNKFOOJPGL_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKOGCACGADH_MMNKFOOJPGL_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EKOGCACGADH__MMNKFOOJPGL) == 0x10, "EKOGCACGADH__MMNKFOOJPGL size mismatch");
static_assert(offsetof(EKOGCACGADH__MMNKFOOJPGL, JGGDKOCIEGH) == 0x0, "EKOGCACGADH__MMNKFOOJPGL.JGGDKOCIEGH offset mismatch");
static_assert(offsetof(EKOGCACGADH__MMNKFOOJPGL, GMCNLFICNOB) == 0x8, "EKOGCACGADH__MMNKFOOJPGL.GMCNLFICNOB offset mismatch");
UNITYSDK_DIAG_POP
