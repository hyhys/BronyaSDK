#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/jo/JONAOEKOCEI__NFPJOEPEMBC.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define JONAOEKOCEI_IPGIPOCHJNK_CTOR_OFFSET UNITYSDK_OFFSET(0xC1C8350)
#define JONAOEKOCEI_IPGIPOCHJNK_CCTOR_OFFSET UNITYSDK_OFFSET(0xC1C99D0)
#define JONAOEKOCEI_IPGIPOCHJNK_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC1C97C0)
#define JONAOEKOCEI_IPGIPOCHJNK_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0xC1C9870)

namespace offsets {
struct JONAOEKOCEI__IPGIPOCHJNK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62623u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PGKENBMKDKA = 0x38u;
    static constexpr ::std::size_t kField_IJMGEMMNNPI = 0x40u;
    static constexpr ::std::size_t kField_HBDJCFFDGDD = 0x48u;
    static constexpr ::std::size_t kField_PDJBFBPEHFE = 0x4Cu;
    static constexpr ::std::size_t kField_PGMIOKKLHIE = 0x58u;
    static constexpr ::std::size_t kField_GHABAAOGBNO = 0x5Cu;
    static constexpr ::std::size_t kField_GLOIDCBECOG = 0x60u;
    static constexpr ::std::uint32_t kStatic_LOJFHLOCBPG = 0x133D0u;
    static constexpr ::std::uint32_t kStatic_BEIBJFCCNMN = 0x5FF0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC1C8350u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC1C99D0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC1C97C0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0xC1C9870u;
    static constexpr int kSlot_PAGKOAEOLKA = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JONAOEKOCEI__IPGIPOCHJNK_TypeDefinitionIndex = 62623u;
#pragma pack(push, 1)
class JONAOEKOCEI__IPGIPOCHJNK : public ::JONAOEKOCEI__NFPJOEPEMBC {
public:
    ::UnityEngine::GameObject* PGKENBMKDKA; // 0x38
    ::System::String* IJMGEMMNNPI; // 0x40
    ::System::Single HBDJCFFDGDD; // 0x48
    ::UnityEngine::Vector3 PDJBFBPEHFE; // 0x4C
    ::System::Single PGMIOKKLHIE; // 0x58
    ::System::Single GHABAAOGBNO; // 0x5C
    ::System::Single GLOIDCBECOG; // 0x60
    ::std::uint8_t _tail_pad_0x64[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_LOJFHLOCBPG() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(JONAOEKOCEI__IPGIPOCHJNK_TypeDefinitionIndex, 0x133D0u));
    }
    [[nodiscard]] static ::System::Single* StaticGet_BEIBJFCCNMN() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(JONAOEKOCEI__IPGIPOCHJNK_TypeDefinitionIndex, 0x5FF0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::System::Int32, ::UnityEngine::Transform*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC1C8350u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::GameObject* a1, ::System::Int32 a2, ::UnityEngine::Transform* a3, ::UnityEngine::Vector3 a4, ::UnityEngine::Vector3 a5, ::System::Single a6, ::System::String* a7, ::System::Boolean a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JONAOEKOCEI_IPGIPOCHJNK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::System::Int32, ::UnityEngine::Transform*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JONAOEKOCEI_IPGIPOCHJNK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC1C99D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JONAOEKOCEI_IPGIPOCHJNK_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JONAOEKOCEI_IPGIPOCHJNK_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC1C97C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JONAOEKOCEI_IPGIPOCHJNK_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JONAOEKOCEI_IPGIPOCHJNK_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0xC1C9870u; static constexpr int slot = 6; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JONAOEKOCEI_IPGIPOCHJNK_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JONAOEKOCEI_IPGIPOCHJNK_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PAGKOAEOLKA(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JONAOEKOCEI__IPGIPOCHJNK) == 0x68, "JONAOEKOCEI__IPGIPOCHJNK size mismatch");
static_assert(offsetof(JONAOEKOCEI__IPGIPOCHJNK, PGKENBMKDKA) == 0x38, "JONAOEKOCEI__IPGIPOCHJNK.PGKENBMKDKA offset mismatch");
static_assert(offsetof(JONAOEKOCEI__IPGIPOCHJNK, IJMGEMMNNPI) == 0x40, "JONAOEKOCEI__IPGIPOCHJNK.IJMGEMMNNPI offset mismatch");
static_assert(offsetof(JONAOEKOCEI__IPGIPOCHJNK, HBDJCFFDGDD) == 0x48, "JONAOEKOCEI__IPGIPOCHJNK.HBDJCFFDGDD offset mismatch");
static_assert(offsetof(JONAOEKOCEI__IPGIPOCHJNK, PDJBFBPEHFE) == 0x4C, "JONAOEKOCEI__IPGIPOCHJNK.PDJBFBPEHFE offset mismatch");
static_assert(offsetof(JONAOEKOCEI__IPGIPOCHJNK, PGMIOKKLHIE) == 0x58, "JONAOEKOCEI__IPGIPOCHJNK.PGMIOKKLHIE offset mismatch");
static_assert(offsetof(JONAOEKOCEI__IPGIPOCHJNK, GHABAAOGBNO) == 0x5C, "JONAOEKOCEI__IPGIPOCHJNK.GHABAAOGBNO offset mismatch");
static_assert(offsetof(JONAOEKOCEI__IPGIPOCHJNK, GLOIDCBECOG) == 0x60, "JONAOEKOCEI__IPGIPOCHJNK.GLOIDCBECOG offset mismatch");
UNITYSDK_DIAG_POP
