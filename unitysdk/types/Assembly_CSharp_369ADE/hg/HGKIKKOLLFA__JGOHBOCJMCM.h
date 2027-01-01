#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HGKIKKOLLFA_JGOHBOCJMCM_CTOR_OFFSET UNITYSDK_OFFSET(0x177695E0)
#define HGKIKKOLLFA_JGOHBOCJMCM_HKDEHAIHGPJ_OFFSET UNITYSDK_OFFSET(0x17769720)
#define HGKIKKOLLFA_JGOHBOCJMCM_ODDLBLFDJJM_OFFSET UNITYSDK_OFFSET(0x177697B0)
#define HGKIKKOLLFA_JGOHBOCJMCM_GET_TWEENDURATION_OFFSET UNITYSDK_OFFSET(0x177697F0)
#define HGKIKKOLLFA_JGOHBOCJMCM_BMFJPECGJDE_OFFSET UNITYSDK_OFFSET(0x17769840)

namespace offsets {
struct HGKIKKOLLFA__JGOHBOCJMCM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74704u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x177695E0u;
    static constexpr ::std::uintptr_t kRva_HKDEHAIHGPJ = 0x17769720u;
    static constexpr int kSlot_HKDEHAIHGPJ = 4;
    static constexpr ::std::uintptr_t kRva_ODDLBLFDJJM = 0x177697B0u;
    static constexpr int kSlot_ODDLBLFDJJM = 5;
    static constexpr ::std::uintptr_t kRva_get_TweenDuration = 0x177697F0u;
    static constexpr int kSlot_get_TweenDuration = 6;
    static constexpr ::std::uintptr_t kRva_BMFJPECGJDE = 0x17769840u;
    static constexpr int kSlot_BMFJPECGJDE = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HGKIKKOLLFA__JGOHBOCJMCM_TypeDefinitionIndex = 74704u;
#pragma pack(push, 1)
class HGKIKKOLLFA__JGOHBOCJMCM : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x177695E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGKIKKOLLFA_JGOHBOCJMCM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGKIKKOLLFA_JGOHBOCJMCM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HKDEHAIHGPJ = ::System::Boolean (*)(void*, ::POCFKFBIABM*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_HKDEHAIHGPJ { static constexpr ::std::uintptr_t rva = 0x17769720u; static constexpr int slot = 4; static constexpr ::std::string_view name = "HKDEHAIHGPJ"; using Fn = Fn_HKDEHAIHGPJ; };
    ::System::Boolean HKDEHAIHGPJ(::POCFKFBIABM* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGKIKKOLLFA_JGOHBOCJMCM_HKDEHAIHGPJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::POCFKFBIABM*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGKIKKOLLFA_JGOHBOCJMCM_HKDEHAIHGPJ_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Boolean CallVirtual_HKDEHAIHGPJ(::POCFKFBIABM* a1, ::System::Int32 a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3);
    }
    using Fn_ODDLBLFDJJM = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ODDLBLFDJJM { static constexpr ::std::uintptr_t rva = 0x177697B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "ODDLBLFDJJM"; using Fn = Fn_ODDLBLFDJJM; };
    ::System::Boolean ODDLBLFDJJM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGKIKKOLLFA_JGOHBOCJMCM_ODDLBLFDJJM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGKIKKOLLFA_JGOHBOCJMCM_ODDLBLFDJJM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_ODDLBLFDJJM() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_TweenDuration = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_TweenDuration { static constexpr ::std::uintptr_t rva = 0x177697F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_TweenDuration"; using Fn = Fn_get_TweenDuration; };
    ::System::Single get_TweenDuration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGKIKKOLLFA_JGOHBOCJMCM_GET_TWEENDURATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGKIKKOLLFA_JGOHBOCJMCM_GET_TWEENDURATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_TweenDuration() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_BMFJPECGJDE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BMFJPECGJDE { static constexpr ::std::uintptr_t rva = 0x17769840u; static constexpr int slot = 7; static constexpr ::std::string_view name = "BMFJPECGJDE"; using Fn = Fn_BMFJPECGJDE; };
    ::System::Boolean BMFJPECGJDE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGKIKKOLLFA_JGOHBOCJMCM_BMFJPECGJDE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGKIKKOLLFA_JGOHBOCJMCM_BMFJPECGJDE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_BMFJPECGJDE() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HGKIKKOLLFA__JGOHBOCJMCM) == 0x10, "HGKIKKOLLFA__JGOHBOCJMCM size mismatch");
UNITYSDK_DIAG_POP
