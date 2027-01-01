#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FFPEBJDFJDN_CTOR_OFFSET UNITYSDK_OFFSET(0x17197CF0)
#define FFPEBJDFJDN_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x17197630)
#define FFPEBJDFJDN_BIDDPPEHBEC_OFFSET UNITYSDK_OFFSET(0x171976C0)
#define FFPEBJDFJDN_IAJFFMLPBKH_OFFSET UNITYSDK_OFFSET(0x171977A0)
#define FFPEBJDFJDN_PJPNKHDIPNG_OFFSET UNITYSDK_OFFSET(0x17197830)
#define FFPEBJDFJDN_JCJACDENGNE_OFFSET UNITYSDK_OFFSET(0x17197910)
#define FFPEBJDFJDN_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x171979A0)
#define FFPEBJDFJDN_DFFCHNLKELO_OFFSET UNITYSDK_OFFSET(0x17197AE0)
#define FFPEBJDFJDN_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17197C30)

namespace offsets {
struct FFPEBJDFJDN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72014u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_COJNEEDEPHJ = 0x10u;
    static constexpr ::std::size_t kField_EKDNIPLJDGA = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17197CF0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x17197630u;
    static constexpr ::std::uintptr_t kRva_BIDDPPEHBEC = 0x171976C0u;
    static constexpr ::std::uintptr_t kRva_IAJFFMLPBKH = 0x171977A0u;
    static constexpr ::std::uintptr_t kRva_PJPNKHDIPNG = 0x17197830u;
    static constexpr ::std::uintptr_t kRva_JCJACDENGNE = 0x17197910u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0x171979A0u;
    static constexpr ::std::uintptr_t kRva_DFFCHNLKELO = 0x17197AE0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x17197C30u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FFPEBJDFJDN_TypeDefinitionIndex = 72014u;
#pragma pack(push, 1)
class FFPEBJDFJDN : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::BaseShaderPropertyTransition*>* COJNEEDEPHJ; // 0x10
    ::Il2CppList<::RPG::Client::BaseShaderPropertyTransition*>* EKDNIPLJDGA; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17197CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFPEBJDFJDN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFPEBJDFJDN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x17197630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFPEBJDFJDN_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFPEBJDFJDN_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BIDDPPEHBEC = ::System::Void (*)(void*, ::RPG::Client::BaseShaderPropertyTransition*, const ::MethodInfo*);
    struct Hook_BIDDPPEHBEC { static constexpr ::std::uintptr_t rva = 0x171976C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BIDDPPEHBEC"; using Fn = Fn_BIDDPPEHBEC; };
    ::System::Void BIDDPPEHBEC(::RPG::Client::BaseShaderPropertyTransition* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFPEBJDFJDN_BIDDPPEHBEC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BaseShaderPropertyTransition*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFPEBJDFJDN_BIDDPPEHBEC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IAJFFMLPBKH = ::System::Void (*)(void*, ::RPG::Client::BaseShaderPropertyTransition*, const ::MethodInfo*);
    struct Hook_IAJFFMLPBKH { static constexpr ::std::uintptr_t rva = 0x171977A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IAJFFMLPBKH"; using Fn = Fn_IAJFFMLPBKH; };
    ::System::Void IAJFFMLPBKH(::RPG::Client::BaseShaderPropertyTransition* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFPEBJDFJDN_IAJFFMLPBKH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BaseShaderPropertyTransition*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFPEBJDFJDN_IAJFFMLPBKH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PJPNKHDIPNG = ::System::Void (*)(void*, ::RPG::Client::BaseShaderPropertyTransition*, const ::MethodInfo*);
    struct Hook_PJPNKHDIPNG { static constexpr ::std::uintptr_t rva = 0x17197830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPNKHDIPNG"; using Fn = Fn_PJPNKHDIPNG; };
    ::System::Void PJPNKHDIPNG(::RPG::Client::BaseShaderPropertyTransition* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFPEBJDFJDN_PJPNKHDIPNG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BaseShaderPropertyTransition*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFPEBJDFJDN_PJPNKHDIPNG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JCJACDENGNE = ::System::Void (*)(void*, ::RPG::Client::BaseShaderPropertyTransition*, const ::MethodInfo*);
    struct Hook_JCJACDENGNE { static constexpr ::std::uintptr_t rva = 0x17197910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JCJACDENGNE"; using Fn = Fn_JCJACDENGNE; };
    ::System::Void JCJACDENGNE(::RPG::Client::BaseShaderPropertyTransition* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFPEBJDFJDN_JCJACDENGNE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BaseShaderPropertyTransition*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFPEBJDFJDN_JCJACDENGNE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0x171979A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFPEBJDFJDN_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFPEBJDFJDN_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DFFCHNLKELO = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_DFFCHNLKELO { static constexpr ::std::uintptr_t rva = 0x17197AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DFFCHNLKELO"; using Fn = Fn_DFFCHNLKELO; };
    ::System::Void DFFCHNLKELO(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFPEBJDFJDN_DFFCHNLKELO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFPEBJDFJDN_DFFCHNLKELO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x17197C30u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFPEBJDFJDN_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFPEBJDFJDN_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FFPEBJDFJDN) == 0x20, "FFPEBJDFJDN size mismatch");
static_assert(offsetof(FFPEBJDFJDN, COJNEEDEPHJ) == 0x10, "FFPEBJDFJDN.COJNEEDEPHJ offset mismatch");
static_assert(offsetof(FFPEBJDFJDN, EKDNIPLJDGA) == 0x18, "FFPEBJDFJDN.EKDNIPLJDGA offset mismatch");
UNITYSDK_DIAG_POP
