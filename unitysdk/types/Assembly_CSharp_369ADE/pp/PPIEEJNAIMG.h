#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PPIEEJNAIMG_CTOR_OFFSET UNITYSDK_OFFSET(0xD4EA950)
#define PPIEEJNAIMG_CCTOR_OFFSET UNITYSDK_OFFSET(0xD4EC840)
#define PPIEEJNAIMG_EXECUTE_OFFSET UNITYSDK_OFFSET(0xD4EAAC0)
#define PPIEEJNAIMG_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xD4EAEB0)
#define PPIEEJNAIMG_TEARDOWN_OFFSET UNITYSDK_OFFSET(0xD4EB110)
#define PPIEEJNAIMG_BDHEKAHFIMK_OFFSET UNITYSDK_OFFSET(0xD4EAB10)
#define PPIEEJNAIMG_CLCDGNLAFFN_OFFSET UNITYSDK_OFFSET(0xD4EAF00)
#define PPIEEJNAIMG_HCGFPJALPHN_OFFSET UNITYSDK_OFFSET(0xD4EB520)
#define PPIEEJNAIMG_EKMNNCBFKKI_OFFSET UNITYSDK_OFFSET(0xD4EB260)
#define PPIEEJNAIMG_DKKGCIAGCBK_OFFSET UNITYSDK_OFFSET(0xD4EAD70)
#define PPIEEJNAIMG_HADCNEKBBBG_OFFSET UNITYSDK_OFFSET(0xD4EB560)
#define PPIEEJNAIMG_MDJDFNNJMCC_OFFSET UNITYSDK_OFFSET(0xD4EBE40)
#define PPIEEJNAIMG_GKBLLHDAEEM_OFFSET UNITYSDK_OFFSET(0xD4EC600)
#define PPIEEJNAIMG_CLILENGNGPD_OFFSET UNITYSDK_OFFSET(0xD4EB7B0)

namespace offsets {
struct PPIEEJNAIMG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80730u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ICFGGKMIHDG = 0x10u;
    static constexpr ::std::size_t kField_MMIBEFDMPCC = 0x18u;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0x20u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x28u;
    static constexpr ::std::uint32_t kStatic_MCNHCAPBMDG = 0x19670u;
    static constexpr ::std::uint32_t kStatic_OKABKDMPCEA = 0x6620u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD4EA950u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD4EC840u;
    static constexpr ::std::uintptr_t kRva_Execute = 0xD4EAAC0u;
    static constexpr int kSlot_Execute = 4;
    static constexpr ::std::uintptr_t kRva_Initialize = 0xD4EAEB0u;
    static constexpr int kSlot_Initialize = 5;
    static constexpr ::std::uintptr_t kRva_TearDown = 0xD4EB110u;
    static constexpr int kSlot_TearDown = 6;
    static constexpr ::std::uintptr_t kRva_BDHEKAHFIMK = 0xD4EAB10u;
    static constexpr ::std::uintptr_t kRva_CLCDGNLAFFN = 0xD4EAF00u;
    static constexpr ::std::uintptr_t kRva_HCGFPJALPHN = 0xD4EB520u;
    static constexpr ::std::uintptr_t kRva_EKMNNCBFKKI = 0xD4EB260u;
    static constexpr ::std::uintptr_t kRva_DKKGCIAGCBK = 0xD4EAD70u;
    static constexpr ::std::uintptr_t kRva_HADCNEKBBBG = 0xD4EB560u;
    static constexpr ::std::uintptr_t kRva_MDJDFNNJMCC = 0xD4EBE40u;
    static constexpr ::std::uintptr_t kRva_GKBLLHDAEEM = 0xD4EC600u;
    static constexpr ::std::uintptr_t kRva_CLILENGNGPD = 0xD4EB7B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PPIEEJNAIMG_TypeDefinitionIndex = 80730u;
#pragma pack(push, 1)
class PPIEEJNAIMG : public ::Il2CppObject {
public:
    ::Il2CppObject* ICFGGKMIHDG; // 0x10
    ::Il2CppObject* MMIBEFDMPCC; // 0x18
    ::NDDFLGNNMDK* FKINCGODJEP; // 0x20
    ::PEEDLCHFAFL* PDENFEFCAGN; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::UnityEngine::Collider*>** StaticGet_MCNHCAPBMDG() noexcept {
        return reinterpret_cast<::Il2CppArray<::UnityEngine::Collider*>**>(::Il2CppClass::GetStaticFieldFromIndex(PPIEEJNAIMG_TypeDefinitionIndex, 0x19670u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_OKABKDMPCEA() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(PPIEEJNAIMG_TypeDefinitionIndex, 0x6620u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::NDDFLGNNMDK*, ::PEEDLCHFAFL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD4EA950u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NDDFLGNNMDK* a1, ::PEEDLCHFAFL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPIEEJNAIMG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NDDFLGNNMDK*, ::PEEDLCHFAFL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPIEEJNAIMG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD4EC840u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPIEEJNAIMG_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPIEEJNAIMG_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0xD4EAAC0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPIEEJNAIMG_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPIEEJNAIMG_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Initialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0xD4EAEB0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPIEEJNAIMG_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPIEEJNAIMG_INITIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Initialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_TearDown = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TearDown { static constexpr ::std::uintptr_t rva = 0xD4EB110u; static constexpr int slot = 6; static constexpr ::std::string_view name = "TearDown"; using Fn = Fn_TearDown; };
    ::System::Void TearDown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPIEEJNAIMG_TEARDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPIEEJNAIMG_TEARDOWN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_TearDown() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_BDHEKAHFIMK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BDHEKAHFIMK { static constexpr ::std::uintptr_t rva = 0xD4EAB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BDHEKAHFIMK"; using Fn = Fn_BDHEKAHFIMK; };
    ::System::Void BDHEKAHFIMK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPIEEJNAIMG_BDHEKAHFIMK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPIEEJNAIMG_BDHEKAHFIMK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CLCDGNLAFFN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CLCDGNLAFFN { static constexpr ::std::uintptr_t rva = 0xD4EAF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CLCDGNLAFFN"; using Fn = Fn_CLCDGNLAFFN; };
    ::System::Void CLCDGNLAFFN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPIEEJNAIMG_CLCDGNLAFFN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPIEEJNAIMG_CLCDGNLAFFN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HCGFPJALPHN = ::System::Boolean (*)(::RPG::GameCore::TriggerShape, const ::MethodInfo*);
    struct Hook_HCGFPJALPHN { static constexpr ::std::uintptr_t rva = 0xD4EB520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCGFPJALPHN"; using Fn = Fn_HCGFPJALPHN; };
    static ::System::Boolean HCGFPJALPHN(::RPG::GameCore::TriggerShape a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPIEEJNAIMG_HCGFPJALPHN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::TriggerShape, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPIEEJNAIMG_HCGFPJALPHN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_EKMNNCBFKKI = ::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*);
    struct Hook_EKMNNCBFKKI { static constexpr ::std::uintptr_t rva = 0xD4EB260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EKMNNCBFKKI"; using Fn = Fn_EKMNNCBFKKI; };
    ::System::Void EKMNNCBFKKI(::HIOEAKHGILF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPIEEJNAIMG_EKMNNCBFKKI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPIEEJNAIMG_EKMNNCBFKKI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DKKGCIAGCBK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DKKGCIAGCBK { static constexpr ::std::uintptr_t rva = 0xD4EAD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DKKGCIAGCBK"; using Fn = Fn_DKKGCIAGCBK; };
    ::System::Void DKKGCIAGCBK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPIEEJNAIMG_DKKGCIAGCBK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPIEEJNAIMG_DKKGCIAGCBK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HADCNEKBBBG = ::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*);
    struct Hook_HADCNEKBBBG { static constexpr ::std::uintptr_t rva = 0xD4EB560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADCNEKBBBG"; using Fn = Fn_HADCNEKBBBG; };
    ::System::Void HADCNEKBBBG(::HIOEAKHGILF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPIEEJNAIMG_HADCNEKBBBG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPIEEJNAIMG_HADCNEKBBBG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MDJDFNNJMCC = ::System::Int32 (*)(void*, ::HIOEAKHGILF*, ::RPG::GameCore::LevelTriggerInfo*, ::Il2CppArray<::UnityEngine::Collider*>*, const ::MethodInfo*);
    struct Hook_MDJDFNNJMCC { static constexpr ::std::uintptr_t rva = 0xD4EBE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MDJDFNNJMCC"; using Fn = Fn_MDJDFNNJMCC; };
    ::System::Int32 MDJDFNNJMCC(::HIOEAKHGILF* a1, ::RPG::GameCore::LevelTriggerInfo* a2, ::Il2CppArray<::UnityEngine::Collider*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPIEEJNAIMG_MDJDFNNJMCC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::HIOEAKHGILF*, ::RPG::GameCore::LevelTriggerInfo*, ::Il2CppArray<::UnityEngine::Collider*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPIEEJNAIMG_MDJDFNNJMCC_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GKBLLHDAEEM = ::HIOEAKHGILF* (*)(::PEEDLCHFAFL*, ::HIOEAKHGILF*, const ::MethodInfo*);
    struct Hook_GKBLLHDAEEM { static constexpr ::std::uintptr_t rva = 0xD4EC600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GKBLLHDAEEM"; using Fn = Fn_GKBLLHDAEEM; };
    static ::HIOEAKHGILF* GKBLLHDAEEM(::PEEDLCHFAFL* a1, ::HIOEAKHGILF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPIEEJNAIMG_GKBLLHDAEEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HIOEAKHGILF* (*)(::PEEDLCHFAFL*, ::HIOEAKHGILF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPIEEJNAIMG_GKBLLHDAEEM_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CLILENGNGPD = ::System::Void (*)(void*, ::HIOEAKHGILF*, ::LIBDFHNOMPJ*, const ::MethodInfo*);
    struct Hook_CLILENGNGPD { static constexpr ::std::uintptr_t rva = 0xD4EB7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CLILENGNGPD"; using Fn = Fn_CLILENGNGPD; };
    ::System::Void CLILENGNGPD(::HIOEAKHGILF* a1, ::LIBDFHNOMPJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPIEEJNAIMG_CLILENGNGPD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, ::LIBDFHNOMPJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPIEEJNAIMG_CLILENGNGPD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PPIEEJNAIMG) == 0x30, "PPIEEJNAIMG size mismatch");
static_assert(offsetof(PPIEEJNAIMG, ICFGGKMIHDG) == 0x10, "PPIEEJNAIMG.ICFGGKMIHDG offset mismatch");
static_assert(offsetof(PPIEEJNAIMG, MMIBEFDMPCC) == 0x18, "PPIEEJNAIMG.MMIBEFDMPCC offset mismatch");
static_assert(offsetof(PPIEEJNAIMG, FKINCGODJEP) == 0x20, "PPIEEJNAIMG.FKINCGODJEP offset mismatch");
static_assert(offsetof(PPIEEJNAIMG, PDENFEFCAGN) == 0x28, "PPIEEJNAIMG.PDENFEFCAGN offset mismatch");
UNITYSDK_DIAG_POP
