#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BIDIFAFHEDJ_CTOR_OFFSET UNITYSDK_OFFSET(0xC54C820)
#define BIDIFAFHEDJ_LIFJGBBEJEJ_OFFSET UNITYSDK_OFFSET(0xC54C8B0)
#define BIDIFAFHEDJ_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC54CCB0)
#define BIDIFAFHEDJ_AKJFMKKPPKI_OFFSET UNITYSDK_OFFSET(0xC54CD40)
#define BIDIFAFHEDJ_NKFLAEMPKGC_OFFSET UNITYSDK_OFFSET(0xC54CDD0)
#define BIDIFAFHEDJ_ONIPLEMHAME_OFFSET UNITYSDK_OFFSET(0xC54D210)
#define BIDIFAFHEDJ_LNDJJFIKDKH_OFFSET UNITYSDK_OFFSET(0xC54D320)
#define BIDIFAFHEDJ_LNKFDPNJMBC_OFFSET UNITYSDK_OFFSET(0xC54D440)
#define BIDIFAFHEDJ_BLNCFDKFHCO_OFFSET UNITYSDK_OFFSET(0xC54D4F0)
#define BIDIFAFHEDJ_BPDIGKDIJKN_OFFSET UNITYSDK_OFFSET(0xC54DB00)
#define BIDIFAFHEDJ_IGMAKAKOGPL_OFFSET UNITYSDK_OFFSET(0xC54CB10)

namespace offsets {
struct BIDIFAFHEDJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55935u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HDMEPPFFIDK = 0x10u;
    static constexpr ::std::size_t kField_FEONBGCCLBB = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC54C820u;
    static constexpr ::std::uintptr_t kRva_LIFJGBBEJEJ = 0xC54C8B0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC54CCB0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_AKJFMKKPPKI = 0xC54CD40u;
    static constexpr ::std::uintptr_t kRva_NKFLAEMPKGC = 0xC54CDD0u;
    static constexpr ::std::uintptr_t kRva_ONIPLEMHAME = 0xC54D210u;
    static constexpr ::std::uintptr_t kRva_LNDJJFIKDKH = 0xC54D320u;
    static constexpr ::std::uintptr_t kRva_LNKFDPNJMBC = 0xC54D440u;
    static constexpr ::std::uintptr_t kRva_BLNCFDKFHCO = 0xC54D4F0u;
    static constexpr ::std::uintptr_t kRva_BPDIGKDIJKN = 0xC54DB00u;
    static constexpr ::std::uintptr_t kRva_IGMAKAKOGPL = 0xC54CB10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BIDIFAFHEDJ_TypeDefinitionIndex = 55935u;
#pragma pack(push, 1)
class BIDIFAFHEDJ : public ::Il2CppObject {
public:
    ::BBOFEHOPCEC* HDMEPPFFIDK; // 0x10
    ::Il2CppDictionary<::System::String*, ::RPG::GameCore::AIVariable*>* FEONBGCCLBB; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BBOFEHOPCEC*, ::Il2CppArray<::RPG::GameCore::AIVariable*>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC54C820u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BBOFEHOPCEC* a1, ::Il2CppArray<::RPG::GameCore::AIVariable*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIDIFAFHEDJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BBOFEHOPCEC*, ::Il2CppArray<::RPG::GameCore::AIVariable*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIDIFAFHEDJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LIFJGBBEJEJ = ::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::AIVariable*>*, const ::MethodInfo*);
    struct Hook_LIFJGBBEJEJ { static constexpr ::std::uintptr_t rva = 0xC54C8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LIFJGBBEJEJ"; using Fn = Fn_LIFJGBBEJEJ; };
    ::System::Void LIFJGBBEJEJ(::Il2CppArray<::RPG::GameCore::AIVariable*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIDIFAFHEDJ_LIFJGBBEJEJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::AIVariable*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIDIFAFHEDJ_LIFJGBBEJEJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC54CCB0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIDIFAFHEDJ_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIDIFAFHEDJ_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_AKJFMKKPPKI = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_AKJFMKKPPKI { static constexpr ::std::uintptr_t rva = 0xC54CD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AKJFMKKPPKI"; using Fn = Fn_AKJFMKKPPKI; };
    ::System::Boolean AKJFMKKPPKI(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIDIFAFHEDJ_AKJFMKKPPKI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIDIFAFHEDJ_AKJFMKKPPKI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NKFLAEMPKGC = ::System::Boolean (*)(void*, ::RPG::GameCore::AIVariable*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NKFLAEMPKGC { static constexpr ::std::uintptr_t rva = 0xC54CDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKFLAEMPKGC"; using Fn = Fn_NKFLAEMPKGC; };
    ::System::Boolean NKFLAEMPKGC(::RPG::GameCore::AIVariable* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIDIFAFHEDJ_NKFLAEMPKGC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::AIVariable*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIDIFAFHEDJ_NKFLAEMPKGC_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ONIPLEMHAME = ::System::Boolean (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ONIPLEMHAME { static constexpr ::std::uintptr_t rva = 0xC54D210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ONIPLEMHAME"; using Fn = Fn_ONIPLEMHAME; };
    ::System::Boolean ONIPLEMHAME(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIDIFAFHEDJ_ONIPLEMHAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIDIFAFHEDJ_ONIPLEMHAME_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LNDJJFIKDKH = ::System::Boolean (*)(void*, ::System::String*, ::System::Single, const ::MethodInfo*);
    struct Hook_LNDJJFIKDKH { static constexpr ::std::uintptr_t rva = 0xC54D320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNDJJFIKDKH"; using Fn = Fn_LNDJJFIKDKH; };
    ::System::Boolean LNDJJFIKDKH(::System::String* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIDIFAFHEDJ_LNDJJFIKDKH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIDIFAFHEDJ_LNDJJFIKDKH_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LNKFDPNJMBC = ::RPG::GameCore::AIVariable* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_LNKFDPNJMBC { static constexpr ::std::uintptr_t rva = 0xC54D440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNKFDPNJMBC"; using Fn = Fn_LNKFDPNJMBC; };
    ::RPG::GameCore::AIVariable* LNKFDPNJMBC(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIDIFAFHEDJ_LNKFDPNJMBC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AIVariable* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIDIFAFHEDJ_LNKFDPNJMBC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BLNCFDKFHCO = ::System::String* (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BLNCFDKFHCO { static constexpr ::std::uintptr_t rva = 0xC54D4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BLNCFDKFHCO"; using Fn = Fn_BLNCFDKFHCO; };
    ::System::String* BLNCFDKFHCO(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIDIFAFHEDJ_BLNCFDKFHCO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIDIFAFHEDJ_BLNCFDKFHCO_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BPDIGKDIJKN = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BPDIGKDIJKN { static constexpr ::std::uintptr_t rva = 0xC54DB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPDIGKDIJKN"; using Fn = Fn_BPDIGKDIJKN; };
    ::System::Boolean BPDIGKDIJKN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIDIFAFHEDJ_BPDIGKDIJKN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIDIFAFHEDJ_BPDIGKDIJKN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IGMAKAKOGPL = ::RPG::GameCore::AIVariable* (*)(void*, ::RPG::GameCore::AIVariable*, const ::MethodInfo*);
    struct Hook_IGMAKAKOGPL { static constexpr ::std::uintptr_t rva = 0xC54CB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IGMAKAKOGPL"; using Fn = Fn_IGMAKAKOGPL; };
    ::RPG::GameCore::AIVariable* IGMAKAKOGPL(::RPG::GameCore::AIVariable* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIDIFAFHEDJ_IGMAKAKOGPL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AIVariable* (*)(void*, ::RPG::GameCore::AIVariable*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIDIFAFHEDJ_IGMAKAKOGPL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BIDIFAFHEDJ) == 0x20, "BIDIFAFHEDJ size mismatch");
static_assert(offsetof(BIDIFAFHEDJ, HDMEPPFFIDK) == 0x10, "BIDIFAFHEDJ.HDMEPPFFIDK offset mismatch");
static_assert(offsetof(BIDIFAFHEDJ, FEONBGCCLBB) == 0x18, "BIDIFAFHEDJ.FEONBGCCLBB offset mismatch");
UNITYSDK_DIAG_POP
