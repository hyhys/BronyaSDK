#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FEEEOHDPCKF_CTOR_OFFSET UNITYSDK_OFFSET(0x171280C0)
#define FEEEOHDPCKF_LATEEXECUTE_OFFSET UNITYSDK_OFFSET(0x17128260)
#define FEEEOHDPCKF_TEARDOWN_OFFSET UNITYSDK_OFFSET(0x17128950)
#define FEEEOHDPCKF_FGGMLEKLNDB_OFFSET UNITYSDK_OFFSET(0x171283A0)
#define FEEEOHDPCKF_MNFOMLGLFGI_OFFSET UNITYSDK_OFFSET(0x17128C10)
#define FEEEOHDPCKF_BNNLDBNKBOP_OFFSET UNITYSDK_OFFSET(0x171289F0)
#define FEEEOHDPCKF_BIDOHMFEFMF_OFFSET UNITYSDK_OFFSET(0x17128C90)
#define FEEEOHDPCKF_CJBBCFJKBGK_OFFSET UNITYSDK_OFFSET(0x17128EB0)
#define FEEEOHDPCKF_CKENAPGIKKB_OFFSET UNITYSDK_OFFSET(0x17128FF0)

namespace offsets {
struct FEEEOHDPCKF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80487u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IFKGIDBAFJJ = 0x10u;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0x18u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x20u;
    static constexpr ::std::size_t kField_ENJONGEODEM = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x171280C0u;
    static constexpr ::std::uintptr_t kRva_LateExecute = 0x17128260u;
    static constexpr int kSlot_LateExecute = 4;
    static constexpr ::std::uintptr_t kRva_TearDown = 0x17128950u;
    static constexpr int kSlot_TearDown = 5;
    static constexpr ::std::uintptr_t kRva_FGGMLEKLNDB = 0x171283A0u;
    static constexpr ::std::uintptr_t kRva_MNFOMLGLFGI = 0x17128C10u;
    static constexpr ::std::uintptr_t kRva_BNNLDBNKBOP = 0x171289F0u;
    static constexpr ::std::uintptr_t kRva_BIDOHMFEFMF = 0x17128C90u;
    static constexpr ::std::uintptr_t kRva_CJBBCFJKBGK = 0x17128EB0u;
    static constexpr ::std::uintptr_t kRva_CKENAPGIKKB = 0x17128FF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FEEEOHDPCKF_TypeDefinitionIndex = 80487u;
#pragma pack(push, 1)
class FEEEOHDPCKF : public ::Il2CppObject {
public:
    ::Il2CppObject* IFKGIDBAFJJ; // 0x10
    ::NDDFLGNNMDK* FKINCGODJEP; // 0x18
    ::PEEDLCHFAFL* PDENFEFCAGN; // 0x20
    ::Il2CppObject* ENJONGEODEM; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NDDFLGNNMDK*, ::PEEDLCHFAFL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x171280C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NDDFLGNNMDK* a1, ::PEEDLCHFAFL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEEEOHDPCKF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NDDFLGNNMDK*, ::PEEDLCHFAFL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEEEOHDPCKF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LateExecute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateExecute { static constexpr ::std::uintptr_t rva = 0x17128260u; static constexpr int slot = 4; static constexpr ::std::string_view name = "LateExecute"; using Fn = Fn_LateExecute; };
    ::System::Void LateExecute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEEEOHDPCKF_LATEEXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEEEOHDPCKF_LATEEXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_LateExecute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_TearDown = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TearDown { static constexpr ::std::uintptr_t rva = 0x17128950u; static constexpr int slot = 5; static constexpr ::std::string_view name = "TearDown"; using Fn = Fn_TearDown; };
    ::System::Void TearDown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEEEOHDPCKF_TEARDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEEEOHDPCKF_TEARDOWN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_TearDown() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_FGGMLEKLNDB = ::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*);
    struct Hook_FGGMLEKLNDB { static constexpr ::std::uintptr_t rva = 0x171283A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FGGMLEKLNDB"; using Fn = Fn_FGGMLEKLNDB; };
    ::System::Void FGGMLEKLNDB(::HIOEAKHGILF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEEEOHDPCKF_FGGMLEKLNDB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEEEOHDPCKF_FGGMLEKLNDB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MNFOMLGLFGI = ::System::Void (*)(void*, ::System::Int32, ::CCNCJLPFPBE*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_MNFOMLGLFGI { static constexpr ::std::uintptr_t rva = 0x17128C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNFOMLGLFGI"; using Fn = Fn_MNFOMLGLFGI; };
    ::System::Void MNFOMLGLFGI(::System::Int32 a1, ::CCNCJLPFPBE* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEEEOHDPCKF_MNFOMLGLFGI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::CCNCJLPFPBE*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEEEOHDPCKF_MNFOMLGLFGI_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_BNNLDBNKBOP = ::System::Boolean (*)(void*, ::RPG::GameCore::FiveDimAnimatorListenConfig*, ::System::Int32, ::CCNCJLPFPBE*, ::CCNCJLPFPBE*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BNNLDBNKBOP { static constexpr ::std::uintptr_t rva = 0x171289F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BNNLDBNKBOP"; using Fn = Fn_BNNLDBNKBOP; };
    ::System::Boolean BNNLDBNKBOP(::RPG::GameCore::FiveDimAnimatorListenConfig* a1, ::System::Int32 a2, ::CCNCJLPFPBE* a3, ::CCNCJLPFPBE* a4, ::Il2CppObject* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEEEOHDPCKF_BNNLDBNKBOP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::FiveDimAnimatorListenConfig*, ::System::Int32, ::CCNCJLPFPBE*, ::CCNCJLPFPBE*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEEEOHDPCKF_BNNLDBNKBOP_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_BIDOHMFEFMF = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_BIDOHMFEFMF { static constexpr ::std::uintptr_t rva = 0x17128C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BIDOHMFEFMF"; using Fn = Fn_BIDOHMFEFMF; };
    ::System::Void BIDOHMFEFMF(::Il2CppObject* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEEEOHDPCKF_BIDOHMFEFMF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEEEOHDPCKF_BIDOHMFEFMF_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CJBBCFJKBGK = ::System::Boolean (*)(void*, ::Il2CppObject*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_CJBBCFJKBGK { static constexpr ::std::uintptr_t rva = 0x17128EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CJBBCFJKBGK"; using Fn = Fn_CJBBCFJKBGK; };
    ::System::Boolean CJBBCFJKBGK(::Il2CppObject* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEEEOHDPCKF_CJBBCFJKBGK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEEEOHDPCKF_CJBBCFJKBGK_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CKENAPGIKKB = ::System::Void (*)(void*, ::Il2CppObject*, ::HIOEAKHGILF*, ::System::Int32, ::Entitas::IComponent*, const ::MethodInfo*);
    struct Hook_CKENAPGIKKB { static constexpr ::std::uintptr_t rva = 0x17128FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CKENAPGIKKB"; using Fn = Fn_CKENAPGIKKB; };
    ::System::Void CKENAPGIKKB(::Il2CppObject* a1, ::HIOEAKHGILF* a2, ::System::Int32 a3, ::Entitas::IComponent* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEEEOHDPCKF_CKENAPGIKKB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::HIOEAKHGILF*, ::System::Int32, ::Entitas::IComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEEEOHDPCKF_CKENAPGIKKB_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FEEEOHDPCKF) == 0x30, "FEEEOHDPCKF size mismatch");
static_assert(offsetof(FEEEOHDPCKF, IFKGIDBAFJJ) == 0x10, "FEEEOHDPCKF.IFKGIDBAFJJ offset mismatch");
static_assert(offsetof(FEEEOHDPCKF, FKINCGODJEP) == 0x18, "FEEEOHDPCKF.FKINCGODJEP offset mismatch");
static_assert(offsetof(FEEEOHDPCKF, PDENFEFCAGN) == 0x20, "FEEEOHDPCKF.PDENFEFCAGN offset mismatch");
static_assert(offsetof(FEEEOHDPCKF, ENJONGEODEM) == 0x28, "FEEEOHDPCKF.ENJONGEODEM offset mismatch");
UNITYSDK_DIAG_POP
