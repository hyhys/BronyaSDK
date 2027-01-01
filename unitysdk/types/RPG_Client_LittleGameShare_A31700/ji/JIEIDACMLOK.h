#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JIEIDACMLOK_CTOR_OFFSET UNITYSDK_OFFSET(0x1E6BA890)
#define JIEIDACMLOK_LIFJGBBEJEJ_OFFSET UNITYSDK_OFFSET(0x1E6BAC00)
#define JIEIDACMLOK_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1E6BAD70)
#define JIEIDACMLOK_AKJFMKKPPKI_OFFSET UNITYSDK_OFFSET(0x1E6BAE00)
#define JIEIDACMLOK_NKFLAEMPKGC_OFFSET UNITYSDK_OFFSET(0x1E6BAE90)
#define JIEIDACMLOK_ONIPLEMHAME_OFFSET UNITYSDK_OFFSET(0x1E6BB250)
#define JIEIDACMLOK_LNDJJFIKDKH_OFFSET UNITYSDK_OFFSET(0x1E6BB360)
#define JIEIDACMLOK_LNKFDPNJMBC_OFFSET UNITYSDK_OFFSET(0x1E6BB480)
#define JIEIDACMLOK_BLNCFDKFHCO_OFFSET UNITYSDK_OFFSET(0x1E6BB530)
#define JIEIDACMLOK_BPDIGKDIJKN_OFFSET UNITYSDK_OFFSET(0x1E6BBAB0)
#define JIEIDACMLOK_IGMAKAKOGPL_OFFSET UNITYSDK_OFFSET(0x1E6BAA90)

namespace offsets {
struct JIEIDACMLOK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38565u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FEONBGCCLBB = 0x10u;
    static constexpr ::std::size_t kField_HDMEPPFFIDK = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E6BA890u;
    static constexpr ::std::uintptr_t kRva_LIFJGBBEJEJ = 0x1E6BAC00u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1E6BAD70u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_AKJFMKKPPKI = 0x1E6BAE00u;
    static constexpr ::std::uintptr_t kRva_NKFLAEMPKGC = 0x1E6BAE90u;
    static constexpr ::std::uintptr_t kRva_ONIPLEMHAME = 0x1E6BB250u;
    static constexpr ::std::uintptr_t kRva_LNDJJFIKDKH = 0x1E6BB360u;
    static constexpr ::std::uintptr_t kRva_LNKFDPNJMBC = 0x1E6BB480u;
    static constexpr ::std::uintptr_t kRva_BLNCFDKFHCO = 0x1E6BB530u;
    static constexpr ::std::uintptr_t kRva_BPDIGKDIJKN = 0x1E6BBAB0u;
    static constexpr ::std::uintptr_t kRva_IGMAKAKOGPL = 0x1E6BAA90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JIEIDACMLOK_TypeDefinitionIndex = 38565u;
#pragma pack(push, 1)
class JIEIDACMLOK : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::String*, ::RPG::GameCore::AIVariable*>* FEONBGCCLBB; // 0x10
    ::GCEBGLLMGPE* HDMEPPFFIDK; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::GCEBGLLMGPE*, ::Il2CppArray<::RPG::GameCore::AIVariable*>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E6BA890u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::GCEBGLLMGPE* a1, ::Il2CppArray<::RPG::GameCore::AIVariable*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIEIDACMLOK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GCEBGLLMGPE*, ::Il2CppArray<::RPG::GameCore::AIVariable*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIEIDACMLOK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LIFJGBBEJEJ = ::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::AIVariable*>*, const ::MethodInfo*);
    struct Hook_LIFJGBBEJEJ { static constexpr ::std::uintptr_t rva = 0x1E6BAC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LIFJGBBEJEJ"; using Fn = Fn_LIFJGBBEJEJ; };
    ::System::Void LIFJGBBEJEJ(::Il2CppArray<::RPG::GameCore::AIVariable*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIEIDACMLOK_LIFJGBBEJEJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::AIVariable*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIEIDACMLOK_LIFJGBBEJEJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1E6BAD70u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIEIDACMLOK_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIEIDACMLOK_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_AKJFMKKPPKI = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_AKJFMKKPPKI { static constexpr ::std::uintptr_t rva = 0x1E6BAE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AKJFMKKPPKI"; using Fn = Fn_AKJFMKKPPKI; };
    ::System::Boolean AKJFMKKPPKI(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIEIDACMLOK_AKJFMKKPPKI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIEIDACMLOK_AKJFMKKPPKI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NKFLAEMPKGC = ::System::Boolean (*)(void*, ::RPG::GameCore::AIVariable*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NKFLAEMPKGC { static constexpr ::std::uintptr_t rva = 0x1E6BAE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKFLAEMPKGC"; using Fn = Fn_NKFLAEMPKGC; };
    ::System::Boolean NKFLAEMPKGC(::RPG::GameCore::AIVariable* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIEIDACMLOK_NKFLAEMPKGC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::AIVariable*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIEIDACMLOK_NKFLAEMPKGC_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ONIPLEMHAME = ::System::Boolean (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ONIPLEMHAME { static constexpr ::std::uintptr_t rva = 0x1E6BB250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ONIPLEMHAME"; using Fn = Fn_ONIPLEMHAME; };
    ::System::Boolean ONIPLEMHAME(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIEIDACMLOK_ONIPLEMHAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIEIDACMLOK_ONIPLEMHAME_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LNDJJFIKDKH = ::System::Boolean (*)(void*, ::System::String*, ::System::Single, const ::MethodInfo*);
    struct Hook_LNDJJFIKDKH { static constexpr ::std::uintptr_t rva = 0x1E6BB360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNDJJFIKDKH"; using Fn = Fn_LNDJJFIKDKH; };
    ::System::Boolean LNDJJFIKDKH(::System::String* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIEIDACMLOK_LNDJJFIKDKH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIEIDACMLOK_LNDJJFIKDKH_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LNKFDPNJMBC = ::RPG::GameCore::AIVariable* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_LNKFDPNJMBC { static constexpr ::std::uintptr_t rva = 0x1E6BB480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNKFDPNJMBC"; using Fn = Fn_LNKFDPNJMBC; };
    ::RPG::GameCore::AIVariable* LNKFDPNJMBC(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIEIDACMLOK_LNKFDPNJMBC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AIVariable* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIEIDACMLOK_LNKFDPNJMBC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BLNCFDKFHCO = ::System::String* (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BLNCFDKFHCO { static constexpr ::std::uintptr_t rva = 0x1E6BB530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BLNCFDKFHCO"; using Fn = Fn_BLNCFDKFHCO; };
    ::System::String* BLNCFDKFHCO(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIEIDACMLOK_BLNCFDKFHCO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIEIDACMLOK_BLNCFDKFHCO_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BPDIGKDIJKN = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BPDIGKDIJKN { static constexpr ::std::uintptr_t rva = 0x1E6BBAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPDIGKDIJKN"; using Fn = Fn_BPDIGKDIJKN; };
    ::System::Boolean BPDIGKDIJKN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIEIDACMLOK_BPDIGKDIJKN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIEIDACMLOK_BPDIGKDIJKN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IGMAKAKOGPL = ::RPG::GameCore::AIVariable* (*)(void*, ::RPG::GameCore::AIVariable*, const ::MethodInfo*);
    struct Hook_IGMAKAKOGPL { static constexpr ::std::uintptr_t rva = 0x1E6BAA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IGMAKAKOGPL"; using Fn = Fn_IGMAKAKOGPL; };
    ::RPG::GameCore::AIVariable* IGMAKAKOGPL(::RPG::GameCore::AIVariable* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIEIDACMLOK_IGMAKAKOGPL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AIVariable* (*)(void*, ::RPG::GameCore::AIVariable*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIEIDACMLOK_IGMAKAKOGPL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JIEIDACMLOK) == 0x20, "JIEIDACMLOK size mismatch");
static_assert(offsetof(JIEIDACMLOK, FEONBGCCLBB) == 0x10, "JIEIDACMLOK.FEONBGCCLBB offset mismatch");
static_assert(offsetof(JIEIDACMLOK, HDMEPPFFIDK) == 0x18, "JIEIDACMLOK.HDMEPPFFIDK offset mismatch");
UNITYSDK_DIAG_POP
