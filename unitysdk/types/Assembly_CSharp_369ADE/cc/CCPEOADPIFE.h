#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define CCPEOADPIFE_CTOR_OFFSET UNITYSDK_OFFSET(0xDAD5DD0)
#define CCPEOADPIFE_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xDAD5E20)
#define CCPEOADPIFE_CDMNINLCING_OFFSET UNITYSDK_OFFSET(0xDAD5F80)
#define CCPEOADPIFE_GHOPBCBAKLL_OFFSET UNITYSDK_OFFSET(0xDAD6E60)
#define CCPEOADPIFE_ODJGCPMMODC_OFFSET UNITYSDK_OFFSET(0xDAD6640)
#define CCPEOADPIFE_KBHEDHNJELJ_OFFSET UNITYSDK_OFFSET(0xDAD6860)
#define CCPEOADPIFE_IFGDGILLIDA_OFFSET UNITYSDK_OFFSET(0xDAD6B70)
#define CCPEOADPIFE_TICK_OFFSET UNITYSDK_OFFSET(0xDAD71B0)
#define CCPEOADPIFE_PCEOEAFCPML_OFFSET UNITYSDK_OFFSET(0xDAD7220)
#define CCPEOADPIFE_FFPADLLGGGM_OFFSET UNITYSDK_OFFSET(0xDAD6D00)

namespace offsets {
struct CCPEOADPIFE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60650u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JDOGBEOGLEB = 0x28u;
    static constexpr ::std::size_t kField_AALFEILIJPL = 0x30u;
    static constexpr ::std::size_t kField_CDIFKKNBPIM = 0x34u;
    static constexpr ::std::size_t kField_GICKMHAMHEH = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDAD5DD0u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xDAD5E20u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_CDMNINLCING = 0xDAD5F80u;
    static constexpr ::std::uintptr_t kRva_GHOPBCBAKLL = 0xDAD6E60u;
    static constexpr ::std::uintptr_t kRva_ODJGCPMMODC = 0xDAD6640u;
    static constexpr ::std::uintptr_t kRva_KBHEDHNJELJ = 0xDAD6860u;
    static constexpr ::std::uintptr_t kRva_IFGDGILLIDA = 0xDAD6B70u;
    static constexpr ::std::uintptr_t kRva_Tick = 0xDAD71B0u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_PCEOEAFCPML = 0xDAD7220u;
    static constexpr ::std::uintptr_t kRva_FFPADLLGGGM = 0xDAD6D00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CCPEOADPIFE_TypeDefinitionIndex = 60650u;
#pragma pack(push, 1)
class CCPEOADPIFE : public ::Il2CppObject {
public:
    using u_u_c = ::CCPEOADPIFE__u_u_c;
    ::std::uint8_t _pad_0x10[0x18];
    ::Il2CppList<::System::String*>* JDOGBEOGLEB; // 0x28
    ::System::UInt32 AALFEILIJPL; // 0x30
    ::System::Single CDIFKKNBPIM; // 0x34
    ::RPG::Client::TextID GICKMHAMHEH; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::Client::PlanetFesPlaySpinAnim*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDAD5DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::Client::PlanetFesPlaySpinAnim* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCPEOADPIFE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::Client::PlanetFesPlaySpinAnim*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCPEOADPIFE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xDAD5E20u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCPEOADPIFE_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCPEOADPIFE_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_CDMNINLCING = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CDMNINLCING { static constexpr ::std::uintptr_t rva = 0xDAD5F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CDMNINLCING"; using Fn = Fn_CDMNINLCING; };
    ::System::Void CDMNINLCING(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCPEOADPIFE_CDMNINLCING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCPEOADPIFE_CDMNINLCING_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GHOPBCBAKLL = ::RPG::GameCore::PlanetFesAnimComposite* (*)(void*, ::Il2CppList<::RPG::GameCore::PlanetFesAnimComposite*>*, const ::MethodInfo*);
    struct Hook_GHOPBCBAKLL { static constexpr ::std::uintptr_t rva = 0xDAD6E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GHOPBCBAKLL"; using Fn = Fn_GHOPBCBAKLL; };
    ::RPG::GameCore::PlanetFesAnimComposite* GHOPBCBAKLL(::Il2CppList<::RPG::GameCore::PlanetFesAnimComposite*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCPEOADPIFE_GHOPBCBAKLL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::PlanetFesAnimComposite* (*)(void*, ::Il2CppList<::RPG::GameCore::PlanetFesAnimComposite*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCPEOADPIFE_GHOPBCBAKLL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ODJGCPMMODC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ODJGCPMMODC { static constexpr ::std::uintptr_t rva = 0xDAD6640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ODJGCPMMODC"; using Fn = Fn_ODJGCPMMODC; };
    ::System::Void ODJGCPMMODC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCPEOADPIFE_ODJGCPMMODC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCPEOADPIFE_ODJGCPMMODC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KBHEDHNJELJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KBHEDHNJELJ { static constexpr ::std::uintptr_t rva = 0xDAD6860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KBHEDHNJELJ"; using Fn = Fn_KBHEDHNJELJ; };
    ::System::Void KBHEDHNJELJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCPEOADPIFE_KBHEDHNJELJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCPEOADPIFE_KBHEDHNJELJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IFGDGILLIDA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IFGDGILLIDA { static constexpr ::std::uintptr_t rva = 0xDAD6B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IFGDGILLIDA"; using Fn = Fn_IFGDGILLIDA; };
    ::System::Void IFGDGILLIDA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCPEOADPIFE_IFGDGILLIDA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCPEOADPIFE_IFGDGILLIDA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xDAD71B0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCPEOADPIFE_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCPEOADPIFE_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_PCEOEAFCPML = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_PCEOEAFCPML { static constexpr ::std::uintptr_t rva = 0xDAD7220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PCEOEAFCPML"; using Fn = Fn_PCEOEAFCPML; };
    ::System::Boolean PCEOEAFCPML(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCPEOADPIFE_PCEOEAFCPML_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCPEOADPIFE_PCEOEAFCPML_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FFPADLLGGGM = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_FFPADLLGGGM { static constexpr ::std::uintptr_t rva = 0xDAD6D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FFPADLLGGGM"; using Fn = Fn_FFPADLLGGGM; };
    ::System::Boolean FFPADLLGGGM(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCPEOADPIFE_FFPADLLGGGM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCPEOADPIFE_FFPADLLGGGM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CCPEOADPIFE) == 0x48, "CCPEOADPIFE size mismatch");
static_assert(offsetof(CCPEOADPIFE, JDOGBEOGLEB) == 0x28, "CCPEOADPIFE.JDOGBEOGLEB offset mismatch");
static_assert(offsetof(CCPEOADPIFE, AALFEILIJPL) == 0x30, "CCPEOADPIFE.AALFEILIJPL offset mismatch");
static_assert(offsetof(CCPEOADPIFE, CDIFKKNBPIM) == 0x34, "CCPEOADPIFE.CDIFKKNBPIM offset mismatch");
static_assert(offsetof(CCPEOADPIFE, GICKMHAMHEH) == 0x38, "CCPEOADPIFE.GICKMHAMHEH offset mismatch");
UNITYSDK_DIAG_POP
