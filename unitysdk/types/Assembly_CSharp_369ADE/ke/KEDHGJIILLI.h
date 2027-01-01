#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KEDHGJIILLI_CTOR_OFFSET UNITYSDK_OFFSET(0xC2EAB10)
#define KEDHGJIILLI_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xC2EA7E0)
#define KEDHGJIILLI_PJPNKHDIPNG_OFFSET UNITYSDK_OFFSET(0xC2EA850)
#define KEDHGJIILLI_JCJACDENGNE_OFFSET UNITYSDK_OFFSET(0xC2EA930)
#define KEDHGJIILLI_DFFCHNLKELO_OFFSET UNITYSDK_OFFSET(0xC2EA9C0)
#define KEDHGJIILLI_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC2EAA80)

namespace offsets {
struct KEDHGJIILLI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72927u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PCMAIHOKINF = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC2EAB10u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xC2EA7E0u;
    static constexpr ::std::uintptr_t kRva_PJPNKHDIPNG = 0xC2EA850u;
    static constexpr ::std::uintptr_t kRva_JCJACDENGNE = 0xC2EA930u;
    static constexpr ::std::uintptr_t kRva_DFFCHNLKELO = 0xC2EA9C0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC2EAA80u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KEDHGJIILLI_TypeDefinitionIndex = 72927u;
#pragma pack(push, 1)
class KEDHGJIILLI : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::CharacterEffect*>* PCMAIHOKINF; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC2EAB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEDHGJIILLI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEDHGJIILLI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xC2EA7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEDHGJIILLI_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEDHGJIILLI_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PJPNKHDIPNG = ::System::Void (*)(void*, ::RPG::Client::CharacterEffect*, const ::MethodInfo*);
    struct Hook_PJPNKHDIPNG { static constexpr ::std::uintptr_t rva = 0xC2EA850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPNKHDIPNG"; using Fn = Fn_PJPNKHDIPNG; };
    ::System::Void PJPNKHDIPNG(::RPG::Client::CharacterEffect* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEDHGJIILLI_PJPNKHDIPNG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::CharacterEffect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEDHGJIILLI_PJPNKHDIPNG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JCJACDENGNE = ::System::Void (*)(void*, ::RPG::Client::CharacterEffect*, const ::MethodInfo*);
    struct Hook_JCJACDENGNE { static constexpr ::std::uintptr_t rva = 0xC2EA930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JCJACDENGNE"; using Fn = Fn_JCJACDENGNE; };
    ::System::Void JCJACDENGNE(::RPG::Client::CharacterEffect* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEDHGJIILLI_JCJACDENGNE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::CharacterEffect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEDHGJIILLI_JCJACDENGNE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DFFCHNLKELO = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_DFFCHNLKELO { static constexpr ::std::uintptr_t rva = 0xC2EA9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DFFCHNLKELO"; using Fn = Fn_DFFCHNLKELO; };
    ::System::Void DFFCHNLKELO(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEDHGJIILLI_DFFCHNLKELO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEDHGJIILLI_DFFCHNLKELO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC2EAA80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEDHGJIILLI_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEDHGJIILLI_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KEDHGJIILLI) == 0x18, "KEDHGJIILLI size mismatch");
static_assert(offsetof(KEDHGJIILLI, PCMAIHOKINF) == 0x10, "KEDHGJIILLI.PCMAIHOKINF offset mismatch");
UNITYSDK_DIAG_POP
