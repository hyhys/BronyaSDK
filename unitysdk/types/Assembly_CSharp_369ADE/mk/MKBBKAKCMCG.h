#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MKBBKAKCMCG_CTOR_OFFSET UNITYSDK_OFFSET(0xC9D0A20)
#define MKBBKAKCMCG_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xC9D06F0)
#define MKBBKAKCMCG_PJPNKHDIPNG_OFFSET UNITYSDK_OFFSET(0xC9D0760)
#define MKBBKAKCMCG_JCJACDENGNE_OFFSET UNITYSDK_OFFSET(0xC9D0840)
#define MKBBKAKCMCG_DFFCHNLKELO_OFFSET UNITYSDK_OFFSET(0xC9D08D0)
#define MKBBKAKCMCG_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC9D0990)

namespace offsets {
struct MKBBKAKCMCG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71512u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MKMGGHJDEAF = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC9D0A20u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xC9D06F0u;
    static constexpr ::std::uintptr_t kRva_PJPNKHDIPNG = 0xC9D0760u;
    static constexpr ::std::uintptr_t kRva_JCJACDENGNE = 0xC9D0840u;
    static constexpr ::std::uintptr_t kRva_DFFCHNLKELO = 0xC9D08D0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC9D0990u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MKBBKAKCMCG_TypeDefinitionIndex = 71512u;
#pragma pack(push, 1)
class MKBBKAKCMCG : public ::Il2CppObject {
public:
    ::Il2CppList<::AttachPointSet*>* MKMGGHJDEAF; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC9D0A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKBBKAKCMCG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKBBKAKCMCG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xC9D06F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKBBKAKCMCG_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKBBKAKCMCG_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PJPNKHDIPNG = ::System::Void (*)(void*, ::AttachPointSet*, const ::MethodInfo*);
    struct Hook_PJPNKHDIPNG { static constexpr ::std::uintptr_t rva = 0xC9D0760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPNKHDIPNG"; using Fn = Fn_PJPNKHDIPNG; };
    ::System::Void PJPNKHDIPNG(::AttachPointSet* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKBBKAKCMCG_PJPNKHDIPNG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AttachPointSet*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKBBKAKCMCG_PJPNKHDIPNG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JCJACDENGNE = ::System::Void (*)(void*, ::AttachPointSet*, const ::MethodInfo*);
    struct Hook_JCJACDENGNE { static constexpr ::std::uintptr_t rva = 0xC9D0840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JCJACDENGNE"; using Fn = Fn_JCJACDENGNE; };
    ::System::Void JCJACDENGNE(::AttachPointSet* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKBBKAKCMCG_JCJACDENGNE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AttachPointSet*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKBBKAKCMCG_JCJACDENGNE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DFFCHNLKELO = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_DFFCHNLKELO { static constexpr ::std::uintptr_t rva = 0xC9D08D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DFFCHNLKELO"; using Fn = Fn_DFFCHNLKELO; };
    ::System::Void DFFCHNLKELO(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKBBKAKCMCG_DFFCHNLKELO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKBBKAKCMCG_DFFCHNLKELO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC9D0990u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKBBKAKCMCG_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKBBKAKCMCG_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MKBBKAKCMCG) == 0x18, "MKBBKAKCMCG size mismatch");
static_assert(offsetof(MKBBKAKCMCG, MKMGGHJDEAF) == 0x10, "MKBBKAKCMCG.MKMGGHJDEAF offset mismatch");
UNITYSDK_DIAG_POP
