#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gn/GNFIJNAMOHD.h"

#define NGNJJJDFFKF_CTOR_OFFSET UNITYSDK_OFFSET(0xCC362A0)
#define NGNJJJDFFKF_EJDGNDMMCBH_OFFSET UNITYSDK_OFFSET(0xCC362E0)
#define NGNJJJDFFKF_EJEDDIPFCGL_OFFSET UNITYSDK_OFFSET(0xCC365A0)
#define NGNJJJDFFKF_CEBLFCPPEEB_OFFSET UNITYSDK_OFFSET(0xCC366B0)
#define NGNJJJDFFKF_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xCC36750)
#define NGNJJJDFFKF_ENNNFBDFAAJ_OFFSET UNITYSDK_OFFSET(0xCC367B0)
#define NGNJJJDFFKF_LEHHMJJLLEP_OFFSET UNITYSDK_OFFSET(0xCC36FC0)

namespace offsets {
struct NGNJJJDFFKF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51470u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCC362A0u;
    static constexpr ::std::uintptr_t kRva_EJDGNDMMCBH = 0xCC362E0u;
    static constexpr int kSlot_EJDGNDMMCBH = 9;
    static constexpr ::std::uintptr_t kRva_EJEDDIPFCGL = 0xCC365A0u;
    static constexpr int kSlot_EJEDDIPFCGL = 6;
    static constexpr ::std::uintptr_t kRva_CEBLFCPPEEB = 0xCC366B0u;
    static constexpr int kSlot_CEBLFCPPEEB = 7;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xCC36750u;
    static constexpr int kSlot_JLANKNHFKCN = 8;
    static constexpr ::std::uintptr_t kRva_ENNNFBDFAAJ = 0xCC367B0u;
    static constexpr ::std::uintptr_t kRva_LEHHMJJLLEP = 0xCC36FC0u;
    static constexpr int kSlot_LEHHMJJLLEP = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NGNJJJDFFKF_TypeDefinitionIndex = 51470u;
#pragma pack(push, 1)
class NGNJJJDFFKF : public ::GNFIJNAMOHD {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCC362A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGNJJJDFFKF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGNJJJDFFKF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EJDGNDMMCBH = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Texture*, ::System::Single, ::UnityEngine::Gradient*, const ::MethodInfo*);
    struct Hook_EJDGNDMMCBH { static constexpr ::std::uintptr_t rva = 0xCC362E0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "EJDGNDMMCBH"; using Fn = Fn_EJDGNDMMCBH; };
    ::System::Void EJDGNDMMCBH(::System::Int32 a1, ::UnityEngine::Texture* a2, ::System::Single a3, ::UnityEngine::Gradient* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGNJJJDFFKF_EJDGNDMMCBH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Texture*, ::System::Single, ::UnityEngine::Gradient*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGNJJJDFFKF_EJDGNDMMCBH_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Void CallVirtual_EJDGNDMMCBH(::System::Int32 a1, ::UnityEngine::Texture* a2, ::System::Single a3, ::UnityEngine::Gradient* a4) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1, a2, a3, a4);
    }
    using Fn_EJEDDIPFCGL = ::System::Void (*)(void*, ::NLBIEMILEDE*, const ::MethodInfo*);
    struct Hook_EJEDDIPFCGL { static constexpr ::std::uintptr_t rva = 0xCC365A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "EJEDDIPFCGL"; using Fn = Fn_EJEDDIPFCGL; };
    ::System::Void EJEDDIPFCGL(::NLBIEMILEDE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGNJJJDFFKF_EJEDDIPFCGL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NLBIEMILEDE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGNJJJDFFKF_EJEDDIPFCGL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_EJEDDIPFCGL(::NLBIEMILEDE* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CEBLFCPPEEB = ::System::Void (*)(void*, ::NLBIEMILEDE*, const ::MethodInfo*);
    struct Hook_CEBLFCPPEEB { static constexpr ::std::uintptr_t rva = 0xCC366B0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CEBLFCPPEEB"; using Fn = Fn_CEBLFCPPEEB; };
    ::System::Void CEBLFCPPEEB(::NLBIEMILEDE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGNJJJDFFKF_CEBLFCPPEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NLBIEMILEDE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGNJJJDFFKF_CEBLFCPPEEB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_CEBLFCPPEEB(::NLBIEMILEDE* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xCC36750u; static constexpr int slot = 8; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGNJJJDFFKF_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGNJJJDFFKF_JLANKNHFKCN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JLANKNHFKCN() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_ENNNFBDFAAJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ENNNFBDFAAJ { static constexpr ::std::uintptr_t rva = 0xCC367B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ENNNFBDFAAJ"; using Fn = Fn_ENNNFBDFAAJ; };
    ::System::Void ENNNFBDFAAJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGNJJJDFFKF_ENNNFBDFAAJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGNJJJDFFKF_ENNNFBDFAAJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LEHHMJJLLEP = ::UnityEngine::Texture* (*)(void*, const ::MethodInfo*);
    struct Hook_LEHHMJJLLEP { static constexpr ::std::uintptr_t rva = 0xCC36FC0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "LEHHMJJLLEP"; using Fn = Fn_LEHHMJJLLEP; };
    ::UnityEngine::Texture* LEHHMJJLLEP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGNJJJDFFKF_LEHHMJJLLEP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Texture* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGNJJJDFFKF_LEHHMJJLLEP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Texture* CallVirtual_LEHHMJJLLEP() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Texture*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NGNJJJDFFKF) == 0x48, "NGNJJJDFFKF size mismatch");
UNITYSDK_DIAG_POP
