#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AMJCOOEKGEN_CTOR_OFFSET UNITYSDK_OFFSET(0x1709CCC0)
#define AMJCOOEKGEN_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x1709C7F0)
#define AMJCOOEKGEN_PJPNKHDIPNG_OFFSET UNITYSDK_OFFSET(0x1709C860)
#define AMJCOOEKGEN_JCJACDENGNE_OFFSET UNITYSDK_OFFSET(0x1709C940)
#define AMJCOOEKGEN_DFFCHNLKELO_OFFSET UNITYSDK_OFFSET(0x1709C9D0)
#define AMJCOOEKGEN_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1709CAC0)
#define AMJCOOEKGEN_HEAAJOAHBKA_OFFSET UNITYSDK_OFFSET(0x1709CB50)
#define AMJCOOEKGEN_KNOOJINCNKP_OFFSET UNITYSDK_OFFSET(0x1709CB60)
#define AMJCOOEKGEN_PEMJOLDHFCH_OFFSET UNITYSDK_OFFSET(0x1709CB70)

namespace offsets {
struct AMJCOOEKGEN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71575u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PAPHLNLDKJL = 0x10u;
    static constexpr ::std::uint32_t kStatic_GLEBFHNHOLN = 0xD410u;
    static constexpr ::std::uint32_t kStatic_NFIALAAHDLM = 0xD414u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1709CCC0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x1709C7F0u;
    static constexpr ::std::uintptr_t kRva_PJPNKHDIPNG = 0x1709C860u;
    static constexpr ::std::uintptr_t kRva_JCJACDENGNE = 0x1709C940u;
    static constexpr ::std::uintptr_t kRva_DFFCHNLKELO = 0x1709C9D0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1709CAC0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_HEAAJOAHBKA = 0x1709CB50u;
    static constexpr ::std::uintptr_t kRva_KNOOJINCNKP = 0x1709CB60u;
    static constexpr ::std::uintptr_t kRva_PEMJOLDHFCH = 0x1709CB70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AMJCOOEKGEN_TypeDefinitionIndex = 71575u;
#pragma pack(push, 1)
class AMJCOOEKGEN : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::FollowPointMapping*>* PAPHLNLDKJL; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Single* StaticGet_GLEBFHNHOLN() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(AMJCOOEKGEN_TypeDefinitionIndex, 0xD410u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_NFIALAAHDLM() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(AMJCOOEKGEN_TypeDefinitionIndex, 0xD414u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1709CCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMJCOOEKGEN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMJCOOEKGEN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x1709C7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMJCOOEKGEN_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMJCOOEKGEN_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PJPNKHDIPNG = ::System::Void (*)(void*, ::RPG::Client::FollowPointMapping*, const ::MethodInfo*);
    struct Hook_PJPNKHDIPNG { static constexpr ::std::uintptr_t rva = 0x1709C860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPNKHDIPNG"; using Fn = Fn_PJPNKHDIPNG; };
    ::System::Void PJPNKHDIPNG(::RPG::Client::FollowPointMapping* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMJCOOEKGEN_PJPNKHDIPNG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FollowPointMapping*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMJCOOEKGEN_PJPNKHDIPNG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JCJACDENGNE = ::System::Void (*)(void*, ::RPG::Client::FollowPointMapping*, const ::MethodInfo*);
    struct Hook_JCJACDENGNE { static constexpr ::std::uintptr_t rva = 0x1709C940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JCJACDENGNE"; using Fn = Fn_JCJACDENGNE; };
    ::System::Void JCJACDENGNE(::RPG::Client::FollowPointMapping* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMJCOOEKGEN_JCJACDENGNE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FollowPointMapping*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMJCOOEKGEN_JCJACDENGNE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DFFCHNLKELO = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_DFFCHNLKELO { static constexpr ::std::uintptr_t rva = 0x1709C9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DFFCHNLKELO"; using Fn = Fn_DFFCHNLKELO; };
    ::System::Void DFFCHNLKELO(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMJCOOEKGEN_DFFCHNLKELO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMJCOOEKGEN_DFFCHNLKELO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1709CAC0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMJCOOEKGEN_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMJCOOEKGEN_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_HEAAJOAHBKA = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_HEAAJOAHBKA { static constexpr ::std::uintptr_t rva = 0x1709CB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HEAAJOAHBKA"; using Fn = Fn_HEAAJOAHBKA; };
    static ::System::Boolean HEAAJOAHBKA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMJCOOEKGEN_HEAAJOAHBKA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMJCOOEKGEN_HEAAJOAHBKA_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_KNOOJINCNKP = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_KNOOJINCNKP { static constexpr ::std::uintptr_t rva = 0x1709CB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KNOOJINCNKP"; using Fn = Fn_KNOOJINCNKP; };
    static ::System::Single KNOOJINCNKP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMJCOOEKGEN_KNOOJINCNKP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMJCOOEKGEN_KNOOJINCNKP_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_PEMJOLDHFCH = ::System::Void (*)(::System::Boolean, ::System::Single, const ::MethodInfo*);
    struct Hook_PEMJOLDHFCH { static constexpr ::std::uintptr_t rva = 0x1709CB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PEMJOLDHFCH"; using Fn = Fn_PEMJOLDHFCH; };
    static ::System::Void PEMJOLDHFCH(::System::Boolean a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMJCOOEKGEN_PEMJOLDHFCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMJCOOEKGEN_PEMJOLDHFCH_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AMJCOOEKGEN) == 0x18, "AMJCOOEKGEN size mismatch");
static_assert(offsetof(AMJCOOEKGEN, PAPHLNLDKJL) == 0x10, "AMJCOOEKGEN.PAPHLNLDKJL offset mismatch");
UNITYSDK_DIAG_POP
