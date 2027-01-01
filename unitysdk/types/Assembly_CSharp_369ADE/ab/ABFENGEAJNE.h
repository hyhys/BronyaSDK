#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fi/FiveDimScreenTransferType.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/of/OFKJLOLGCAL.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fi/FiveDimCustomScreenTransferStyle.h"

#define ABFENGEAJNE_CTOR_OFFSET UNITYSDK_OFFSET(0xBA9FE90)
#define ABFENGEAJNE_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xBA9F2E0)
#define ABFENGEAJNE_LPMGMBACEIL_OFFSET UNITYSDK_OFFSET(0xBA9F350)
#define ABFENGEAJNE_CLEAR_OFFSET UNITYSDK_OFFSET(0xBA9F570)
#define ABFENGEAJNE_DNGKMFFCMMI_OFFSET UNITYSDK_OFFSET(0xBA9F670)
#define ABFENGEAJNE_IPBCKEKDHFO_OFFSET UNITYSDK_OFFSET(0xBA9F9A0)
#define ABFENGEAJNE_DEPLKEPMKFK_OFFSET UNITYSDK_OFFSET(0xBA9FA70)
#define ABFENGEAJNE_IOFOBIEEFEP_OFFSET UNITYSDK_OFFSET(0xBA9FB60)
#define ABFENGEAJNE_KENNDOIKGDD_OFFSET UNITYSDK_OFFSET(0xBA9FD10)
#define ABFENGEAJNE_EKMPLKGHJHO_OFFSET UNITYSDK_OFFSET(0xBA9F4F0)
#define ABFENGEAJNE_FAEELLKEBCH_OFFSET UNITYSDK_OFFSET(0xBA9FDE0)
#define ABFENGEAJNE_DDFDGLGCBAI_OFFSET UNITYSDK_OFFSET(0xBA9FE20)
#define ABFENGEAJNE_AELHAIBODFH_OFFSET UNITYSDK_OFFSET(0xBA9F920)
#define ABFENGEAJNE_ILMOMGOIABI_OFFSET UNITYSDK_OFFSET(0xBA9F610)

namespace offsets {
struct ABFENGEAJNE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62990u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LMFPANNMMNP = 0x10u;
    static constexpr ::std::size_t kField_MKBHBPMHDFG = 0x18u;
    static constexpr ::std::size_t kField_GMCNLFICNOB = 0x20u;
    static constexpr ::std::size_t kField_HHKHIALFGDI = 0x24u;
    static constexpr ::std::size_t kField_CBHGDOAIFLK = 0x28u;
    static constexpr ::std::size_t kField_FAFNNABEAPL = 0x29u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBA9FE90u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xBA9F2E0u;
    static constexpr ::std::uintptr_t kRva_LPMGMBACEIL = 0xBA9F350u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xBA9F570u;
    static constexpr int kSlot_Clear = 4;
    static constexpr ::std::uintptr_t kRva_DNGKMFFCMMI = 0xBA9F670u;
    static constexpr ::std::uintptr_t kRva_IPBCKEKDHFO = 0xBA9F9A0u;
    static constexpr ::std::uintptr_t kRva_DEPLKEPMKFK = 0xBA9FA70u;
    static constexpr ::std::uintptr_t kRva_IOFOBIEEFEP = 0xBA9FB60u;
    static constexpr ::std::uintptr_t kRva_KENNDOIKGDD = 0xBA9FD10u;
    static constexpr ::std::uintptr_t kRva_EKMPLKGHJHO = 0xBA9F4F0u;
    static constexpr ::std::uintptr_t kRva_FAEELLKEBCH = 0xBA9FDE0u;
    static constexpr ::std::uintptr_t kRva_DDFDGLGCBAI = 0xBA9FE20u;
    static constexpr ::std::uintptr_t kRva_AELHAIBODFH = 0xBA9F920u;
    static constexpr ::std::uintptr_t kRva_ILMOMGOIABI = 0xBA9F610u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ABFENGEAJNE_TypeDefinitionIndex = 62990u;
#pragma pack(push, 1)
class ABFENGEAJNE : public ::Il2CppObject {
public:
    using u_u_OpenCustomScreenBlock_d_u_11 = ::ABFENGEAJNE__u_u_OpenCustomScreenBlock_d_u_11;
    ::Il2CppObject* LMFPANNMMNP; // 0x10
    ::UnityEngine::Coroutine* MKBHBPMHDFG; // 0x18
    ::RPG::Client::FiveDimScreenTransferType GMCNLFICNOB; // 0x20
    ::RPG::GameCore::FiveDimCustomScreenTransferStyle HHKHIALFGDI; // 0x24
    ::System::Boolean CBHGDOAIFLK; // 0x28
    ::System::Boolean FAFNNABEAPL; // 0x29
    ::std::uint8_t _tail_pad_0x2A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBA9FE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABFENGEAJNE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABFENGEAJNE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::System::Boolean, ::OFKJLOLGCAL, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xBA9F2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::System::Boolean a1, ::OFKJLOLGCAL a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABFENGEAJNE_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::OFKJLOLGCAL, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABFENGEAJNE_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_LPMGMBACEIL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LPMGMBACEIL { static constexpr ::std::uintptr_t rva = 0xBA9F350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LPMGMBACEIL"; using Fn = Fn_LPMGMBACEIL; };
    ::System::Void LPMGMBACEIL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABFENGEAJNE_LPMGMBACEIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABFENGEAJNE_LPMGMBACEIL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xBA9F570u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABFENGEAJNE_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABFENGEAJNE_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_DNGKMFFCMMI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DNGKMFFCMMI { static constexpr ::std::uintptr_t rva = 0xBA9F670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DNGKMFFCMMI"; using Fn = Fn_DNGKMFFCMMI; };
    ::System::Void DNGKMFFCMMI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABFENGEAJNE_DNGKMFFCMMI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABFENGEAJNE_DNGKMFFCMMI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IPBCKEKDHFO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IPBCKEKDHFO { static constexpr ::std::uintptr_t rva = 0xBA9F9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IPBCKEKDHFO"; using Fn = Fn_IPBCKEKDHFO; };
    ::System::Void IPBCKEKDHFO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABFENGEAJNE_IPBCKEKDHFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABFENGEAJNE_IPBCKEKDHFO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DEPLKEPMKFK = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_DEPLKEPMKFK { static constexpr ::std::uintptr_t rva = 0xBA9FA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DEPLKEPMKFK"; using Fn = Fn_DEPLKEPMKFK; };
    ::System::Boolean DEPLKEPMKFK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABFENGEAJNE_DEPLKEPMKFK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABFENGEAJNE_DEPLKEPMKFK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IOFOBIEEFEP = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IOFOBIEEFEP { static constexpr ::std::uintptr_t rva = 0xBA9FB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IOFOBIEEFEP"; using Fn = Fn_IOFOBIEEFEP; };
    ::System::Boolean IOFOBIEEFEP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABFENGEAJNE_IOFOBIEEFEP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABFENGEAJNE_IOFOBIEEFEP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KENNDOIKGDD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KENNDOIKGDD { static constexpr ::std::uintptr_t rva = 0xBA9FD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KENNDOIKGDD"; using Fn = Fn_KENNDOIKGDD; };
    ::System::Void KENNDOIKGDD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABFENGEAJNE_KENNDOIKGDD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABFENGEAJNE_KENNDOIKGDD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EKMPLKGHJHO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EKMPLKGHJHO { static constexpr ::std::uintptr_t rva = 0xBA9F4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EKMPLKGHJHO"; using Fn = Fn_EKMPLKGHJHO; };
    ::System::Void EKMPLKGHJHO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABFENGEAJNE_EKMPLKGHJHO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABFENGEAJNE_EKMPLKGHJHO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FAEELLKEBCH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FAEELLKEBCH { static constexpr ::std::uintptr_t rva = 0xBA9FDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FAEELLKEBCH"; using Fn = Fn_FAEELLKEBCH; };
    ::System::Void FAEELLKEBCH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABFENGEAJNE_FAEELLKEBCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABFENGEAJNE_FAEELLKEBCH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DDFDGLGCBAI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_DDFDGLGCBAI { static constexpr ::std::uintptr_t rva = 0xBA9FE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DDFDGLGCBAI"; using Fn = Fn_DDFDGLGCBAI; };
    ::System::Boolean DDFDGLGCBAI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABFENGEAJNE_DDFDGLGCBAI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABFENGEAJNE_DDFDGLGCBAI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AELHAIBODFH = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_AELHAIBODFH { static constexpr ::std::uintptr_t rva = 0xBA9F920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AELHAIBODFH"; using Fn = Fn_AELHAIBODFH; };
    ::System::Collections::IEnumerator* AELHAIBODFH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABFENGEAJNE_AELHAIBODFH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABFENGEAJNE_AELHAIBODFH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ILMOMGOIABI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ILMOMGOIABI { static constexpr ::std::uintptr_t rva = 0xBA9F610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ILMOMGOIABI"; using Fn = Fn_ILMOMGOIABI; };
    ::System::Void ILMOMGOIABI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABFENGEAJNE_ILMOMGOIABI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABFENGEAJNE_ILMOMGOIABI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ABFENGEAJNE) == 0x30, "ABFENGEAJNE size mismatch");
static_assert(offsetof(ABFENGEAJNE, LMFPANNMMNP) == 0x10, "ABFENGEAJNE.LMFPANNMMNP offset mismatch");
static_assert(offsetof(ABFENGEAJNE, MKBHBPMHDFG) == 0x18, "ABFENGEAJNE.MKBHBPMHDFG offset mismatch");
static_assert(offsetof(ABFENGEAJNE, GMCNLFICNOB) == 0x20, "ABFENGEAJNE.GMCNLFICNOB offset mismatch");
static_assert(offsetof(ABFENGEAJNE, HHKHIALFGDI) == 0x24, "ABFENGEAJNE.HHKHIALFGDI offset mismatch");
static_assert(offsetof(ABFENGEAJNE, CBHGDOAIFLK) == 0x28, "ABFENGEAJNE.CBHGDOAIFLK offset mismatch");
static_assert(offsetof(ABFENGEAJNE, FAFNNABEAPL) == 0x29, "ABFENGEAJNE.FAFNNABEAPL offset mismatch");
UNITYSDK_DIAG_POP
