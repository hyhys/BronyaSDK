#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/ki/KIDPCOMKMKJ.h"

#define LPDODJBIDAH_CTOR_OFFSET UNITYSDK_OFFSET(0x1E91D9D0)
#define LPDODJBIDAH_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E91ED10)
#define LPDODJBIDAH_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1E91D9E0)
#define LPDODJBIDAH_NPAFMEBNFOB_OFFSET UNITYSDK_OFFSET(0x1E91DA90)
#define LPDODJBIDAH_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0x1E91E7B0)

namespace offsets {
struct LPDODJBIDAH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44093u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LHLOGDGCOHK = 0x18u;
    static constexpr ::std::size_t kField_OBJJIELNFLP = 0x20u;
    static constexpr ::std::size_t kField_FNNLDNCIIKI = 0x24u;
    static constexpr ::std::uint32_t kStatic_OGPJNMKBNOM = 0x85D0u;
    static constexpr ::std::uint32_t kStatic_CFPDLJNJNJL = 0x85D4u;
    static constexpr ::std::uint32_t kStatic_NICCHCOPMAD = 0x85D8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E91D9D0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E91ED10u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1E91D9E0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_NPAFMEBNFOB = 0x1E91DA90u;
    static constexpr int kSlot_NPAFMEBNFOB = 6;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0x1E91E7B0u;
    static constexpr int kSlot_PAGKOAEOLKA = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LPDODJBIDAH_TypeDefinitionIndex = 44093u;
#pragma pack(push, 1)
class LPDODJBIDAH : public ::KIDPCOMKMKJ {
public:
    ::BOGCBDLBHFK* LHLOGDGCOHK; // 0x18
    ::System::Single OBJJIELNFLP; // 0x20
    ::System::Single FNNLDNCIIKI; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_OGPJNMKBNOM() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(LPDODJBIDAH_TypeDefinitionIndex, 0x85D0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_CFPDLJNJNJL() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(LPDODJBIDAH_TypeDefinitionIndex, 0x85D4u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_NICCHCOPMAD() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(LPDODJBIDAH_TypeDefinitionIndex, 0x85D8u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E91D9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPDODJBIDAH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPDODJBIDAH_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E91ED10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPDODJBIDAH_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPDODJBIDAH_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1E91D9E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPDODJBIDAH_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPDODJBIDAH_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_NPAFMEBNFOB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NPAFMEBNFOB { static constexpr ::std::uintptr_t rva = 0x1E91DA90u; static constexpr int slot = 6; static constexpr ::std::string_view name = "NPAFMEBNFOB"; using Fn = Fn_NPAFMEBNFOB; };
    ::System::Void NPAFMEBNFOB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPDODJBIDAH_NPAFMEBNFOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPDODJBIDAH_NPAFMEBNFOB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NPAFMEBNFOB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0x1E91E7B0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPDODJBIDAH_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPDODJBIDAH_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PAGKOAEOLKA(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LPDODJBIDAH) == 0x28, "LPDODJBIDAH size mismatch");
static_assert(offsetof(LPDODJBIDAH, LHLOGDGCOHK) == 0x18, "LPDODJBIDAH.LHLOGDGCOHK offset mismatch");
static_assert(offsetof(LPDODJBIDAH, OBJJIELNFLP) == 0x20, "LPDODJBIDAH.OBJJIELNFLP offset mismatch");
static_assert(offsetof(LPDODJBIDAH, FNNLDNCIIKI) == 0x24, "LPDODJBIDAH.FNNLDNCIIKI offset mismatch");
UNITYSDK_DIAG_POP
