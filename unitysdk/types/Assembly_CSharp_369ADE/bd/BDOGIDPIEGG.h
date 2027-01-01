#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ga/GameComponentBase.h"

#define BDOGIDPIEGG_CTOR_OFFSET UNITYSDK_OFFSET(0xBB40140)
#define BDOGIDPIEGG_ONINITOWNERREF_OFFSET UNITYSDK_OFFSET(0xBB3F890)
#define BDOGIDPIEGG_LMCEDCHJKFF_OFFSET UNITYSDK_OFFSET(0xBB3F950)
#define BDOGIDPIEGG_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBB3FC10)
#define BDOGIDPIEGG_LNBBIGFDAEH_OFFSET UNITYSDK_OFFSET(0xBB3FD30)
#define BDOGIDPIEGG_LANBJANKLON_OFFSET UNITYSDK_OFFSET(0xBB3FE50)
#define BDOGIDPIEGG_NLOLABEDPHJ_OFFSET UNITYSDK_OFFSET(0xBB3FEC0)
#define BDOGIDPIEGG_KCKGCEBBCIE_OFFSET UNITYSDK_OFFSET(0xBB3FF20)
#define BDOGIDPIEGG_JCCFLPOHAEF_OFFSET UNITYSDK_OFFSET(0xBB40130)

namespace offsets {
struct BDOGIDPIEGG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56322u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HDMEPPFFIDK = 0x18u;
    static constexpr ::std::size_t kField_KADDKEGNCHE = 0x20u;
    static constexpr ::std::size_t kField_LHJBPEBMKDN = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBB40140u;
    static constexpr ::std::uintptr_t kRva_m_OnInitOwnerRef = 0xBB3F890u;
    static constexpr int kSlot_m_OnInitOwnerRef = 9;
    static constexpr ::std::uintptr_t kRva_LMCEDCHJKFF = 0xBB3F950u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xBB3FC10u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_LNBBIGFDAEH = 0xBB3FD30u;
    static constexpr ::std::uintptr_t kRva_LANBJANKLON = 0xBB3FE50u;
    static constexpr ::std::uintptr_t kRva_NLOLABEDPHJ = 0xBB3FEC0u;
    static constexpr ::std::uintptr_t kRva_KCKGCEBBCIE = 0xBB3FF20u;
    static constexpr int kSlot_KCKGCEBBCIE = 10;
    static constexpr ::std::uintptr_t kRva_JCCFLPOHAEF = 0xBB40130u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BDOGIDPIEGG_TypeDefinitionIndex = 56322u;
#pragma pack(push, 1)
class BDOGIDPIEGG : public ::RPG::GameCore::GameComponentBase {
public:
    ::BBOFEHOPCEC* HDMEPPFFIDK; // 0x18
    ::DIBPAJHLFIF* KADDKEGNCHE; // 0x20
    ::GELIALJDFBL* LHJBPEBMKDN; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBB40140u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDOGIDPIEGG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDOGIDPIEGG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInitOwnerRef = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitOwnerRef { static constexpr ::std::uintptr_t rva = 0xBB3F890u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_OnInitOwnerRef"; using Fn = Fn_m_OnInitOwnerRef; };
    ::System::Void m_OnInitOwnerRef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDOGIDPIEGG_ONINITOWNERREF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDOGIDPIEGG_ONINITOWNERREF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitOwnerRef() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_LMCEDCHJKFF = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_LMCEDCHJKFF { static constexpr ::std::uintptr_t rva = 0xBB3F950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMCEDCHJKFF"; using Fn = Fn_LMCEDCHJKFF; };
    ::System::Void LMCEDCHJKFF(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDOGIDPIEGG_LMCEDCHJKFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDOGIDPIEGG_LMCEDCHJKFF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xBB3FC10u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDOGIDPIEGG_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDOGIDPIEGG_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_LNBBIGFDAEH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LNBBIGFDAEH { static constexpr ::std::uintptr_t rva = 0xBB3FD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNBBIGFDAEH"; using Fn = Fn_LNBBIGFDAEH; };
    ::System::Boolean LNBBIGFDAEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDOGIDPIEGG_LNBBIGFDAEH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDOGIDPIEGG_LNBBIGFDAEH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LANBJANKLON = ::System::Void (*)(void*, ::DIBPAJHLFIF*, const ::MethodInfo*);
    struct Hook_LANBJANKLON { static constexpr ::std::uintptr_t rva = 0xBB3FE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LANBJANKLON"; using Fn = Fn_LANBJANKLON; };
    ::System::Void LANBJANKLON(::DIBPAJHLFIF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDOGIDPIEGG_LANBJANKLON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DIBPAJHLFIF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDOGIDPIEGG_LANBJANKLON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NLOLABEDPHJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NLOLABEDPHJ { static constexpr ::std::uintptr_t rva = 0xBB3FEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NLOLABEDPHJ"; using Fn = Fn_NLOLABEDPHJ; };
    ::System::Void NLOLABEDPHJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDOGIDPIEGG_NLOLABEDPHJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDOGIDPIEGG_NLOLABEDPHJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KCKGCEBBCIE = ::System::Void (*)(void*, ::MJNGFEGNCOA*, const ::MethodInfo*);
    struct Hook_KCKGCEBBCIE { static constexpr ::std::uintptr_t rva = 0xBB3FF20u; static constexpr int slot = 10; static constexpr ::std::string_view name = "KCKGCEBBCIE"; using Fn = Fn_KCKGCEBBCIE; };
    ::System::Void KCKGCEBBCIE(::MJNGFEGNCOA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDOGIDPIEGG_KCKGCEBBCIE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MJNGFEGNCOA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDOGIDPIEGG_KCKGCEBBCIE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KCKGCEBBCIE(::MJNGFEGNCOA* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_JCCFLPOHAEF = ::DIBPAJHLFIF* (*)(void*, const ::MethodInfo*);
    struct Hook_JCCFLPOHAEF { static constexpr ::std::uintptr_t rva = 0xBB40130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JCCFLPOHAEF"; using Fn = Fn_JCCFLPOHAEF; };
    ::DIBPAJHLFIF* JCCFLPOHAEF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDOGIDPIEGG_JCCFLPOHAEF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DIBPAJHLFIF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDOGIDPIEGG_JCCFLPOHAEF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BDOGIDPIEGG) == 0x30, "BDOGIDPIEGG size mismatch");
static_assert(offsetof(BDOGIDPIEGG, HDMEPPFFIDK) == 0x18, "BDOGIDPIEGG.HDMEPPFFIDK offset mismatch");
static_assert(offsetof(BDOGIDPIEGG, KADDKEGNCHE) == 0x20, "BDOGIDPIEGG.KADDKEGNCHE offset mismatch");
static_assert(offsetof(BDOGIDPIEGG, LHJBPEBMKDN) == 0x28, "BDOGIDPIEGG.LHJBPEBMKDN offset mismatch");
UNITYSDK_DIAG_POP
