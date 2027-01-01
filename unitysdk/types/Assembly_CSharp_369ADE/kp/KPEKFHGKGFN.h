#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KPEKFHGKGFN_CTOR_OFFSET UNITYSDK_OFFSET(0xC575AC0)
#define KPEKFHGKGFN_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC574ED0)
#define KPEKFHGKGFN_GIKMIGFIAAL_OFFSET UNITYSDK_OFFSET(0xC574F60)
#define KPEKFHGKGFN_LGPHDBLOMCG_OFFSET UNITYSDK_OFFSET(0xC575330)
#define KPEKFHGKGFN_DNGDNGHHHAG_OFFSET UNITYSDK_OFFSET(0xC5753D0)
#define KPEKFHGKGFN_KONCBPOKAJI_OFFSET UNITYSDK_OFFSET(0xC575530)
#define KPEKFHGKGFN_MJCPFNMKIJA_OFFSET UNITYSDK_OFFSET(0xC575680)

namespace offsets {
struct KPEKFHGKGFN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85023u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JODNHMLAEKJ = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC575AC0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC574ED0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_GIKMIGFIAAL = 0xC574F60u;
    static constexpr ::std::uintptr_t kRva_LGPHDBLOMCG = 0xC575330u;
    static constexpr ::std::uintptr_t kRva_DNGDNGHHHAG = 0xC5753D0u;
    static constexpr ::std::uintptr_t kRva_KONCBPOKAJI = 0xC575530u;
    static constexpr ::std::uintptr_t kRva_MJCPFNMKIJA = 0xC575680u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KPEKFHGKGFN_TypeDefinitionIndex = 85023u;
#pragma pack(push, 1)
class KPEKFHGKGFN : public ::Il2CppObject {
public:
    using u_u_c = ::KPEKFHGKGFN__u_u_c;
    using u_u_c_u_DisplayClass4_0 = ::KPEKFHGKGFN__u_u_c_u_DisplayClass4_0;
    ::Il2CppList<::GDADEGMMPPD*>* JODNHMLAEKJ; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC575AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPEKFHGKGFN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPEKFHGKGFN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC574ED0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPEKFHGKGFN_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPEKFHGKGFN_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GIKMIGFIAAL = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GIKMIGFIAAL { static constexpr ::std::uintptr_t rva = 0xC574F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GIKMIGFIAAL"; using Fn = Fn_GIKMIGFIAAL; };
    ::System::Void GIKMIGFIAAL(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPEKFHGKGFN_GIKMIGFIAAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPEKFHGKGFN_GIKMIGFIAAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LGPHDBLOMCG = ::System::Void (*)(void*, ::KJAMNAOLOLL*, const ::MethodInfo*);
    struct Hook_LGPHDBLOMCG { static constexpr ::std::uintptr_t rva = 0xC575330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LGPHDBLOMCG"; using Fn = Fn_LGPHDBLOMCG; };
    ::System::Void LGPHDBLOMCG(::KJAMNAOLOLL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPEKFHGKGFN_LGPHDBLOMCG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KJAMNAOLOLL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPEKFHGKGFN_LGPHDBLOMCG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DNGDNGHHHAG = ::GDADEGMMPPD* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_DNGDNGHHHAG { static constexpr ::std::uintptr_t rva = 0xC5753D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DNGDNGHHHAG"; using Fn = Fn_DNGDNGHHHAG; };
    ::GDADEGMMPPD* DNGDNGHHHAG(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPEKFHGKGFN_DNGDNGHHHAG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GDADEGMMPPD* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPEKFHGKGFN_DNGDNGHHHAG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KONCBPOKAJI = ::GDADEGMMPPD* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_KONCBPOKAJI { static constexpr ::std::uintptr_t rva = 0xC575530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KONCBPOKAJI"; using Fn = Fn_KONCBPOKAJI; };
    ::GDADEGMMPPD* KONCBPOKAJI(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPEKFHGKGFN_KONCBPOKAJI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GDADEGMMPPD* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPEKFHGKGFN_KONCBPOKAJI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MJCPFNMKIJA = ::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsSponsorItemViewModel*>* (*)(void*, const ::MethodInfo*);
    struct Hook_MJCPFNMKIJA { static constexpr ::std::uintptr_t rva = 0xC575680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MJCPFNMKIJA"; using Fn = Fn_MJCPFNMKIJA; };
    ::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsSponsorItemViewModel*>* MJCPFNMKIJA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPEKFHGKGFN_MJCPFNMKIJA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsSponsorItemViewModel*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPEKFHGKGFN_MJCPFNMKIJA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KPEKFHGKGFN) == 0x18, "KPEKFHGKGFN size mismatch");
static_assert(offsetof(KPEKFHGKGFN, JODNHMLAEKJ) == 0x10, "KPEKFHGKGFN.JODNHMLAEKJ offset mismatch");
UNITYSDK_DIAG_POP
