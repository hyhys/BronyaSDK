#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JPLJOFNEMKD_CTOR_OFFSET UNITYSDK_OFFSET(0xC1E89F0)
#define JPLJOFNEMKD_KCIEEJPFOCM_OFFSET UNITYSDK_OFFSET(0xC1E7F40)
#define JPLJOFNEMKD_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC1E8060)
#define JPLJOFNEMKD_KPDFCMDPBFD_OFFSET UNITYSDK_OFFSET(0xC1E82A0)
#define JPLJOFNEMKD_HNHKBFLDBJI_OFFSET UNITYSDK_OFFSET(0xC1E8180)
#define JPLJOFNEMKD_FKALJCNLOBB_OFFSET UNITYSDK_OFFSET(0xC1E8350)
#define JPLJOFNEMKD_LBBCPHPEHIO_OFFSET UNITYSDK_OFFSET(0xC1E8460)
#define JPLJOFNEMKD_KBCNINCDBLP_OFFSET UNITYSDK_OFFSET(0xC1E87D0)
#define JPLJOFNEMKD_OBHLENKPFGF_OFFSET UNITYSDK_OFFSET(0xC1E8580)
#define JPLJOFNEMKD_NOAPIDBEMKK_OFFSET UNITYSDK_OFFSET(0xC1E8970)
#define JPLJOFNEMKD_HLLLKBEIDII_OFFSET UNITYSDK_OFFSET(0xC1E89B0)

namespace offsets {
struct JPLJOFNEMKD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75260u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KNAAKCEOCJO = 0x10u;
    static constexpr ::std::size_t kField_OLGHHHOFDBA = 0x18u;
    static constexpr ::std::size_t kField_HNDJBJMDGNN = 0x20u;
    static constexpr ::std::size_t kField_PPPHKMHOIAG = 0x28u;
    static constexpr ::std::size_t kField_EMJHNHGEFKP = 0x29u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC1E89F0u;
    static constexpr ::std::uintptr_t kRva_KCIEEJPFOCM = 0xC1E7F40u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC1E8060u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_KPDFCMDPBFD = 0xC1E82A0u;
    static constexpr ::std::uintptr_t kRva_HNHKBFLDBJI = 0xC1E8180u;
    static constexpr ::std::uintptr_t kRva_FKALJCNLOBB = 0xC1E8350u;
    static constexpr ::std::uintptr_t kRva_LBBCPHPEHIO = 0xC1E8460u;
    static constexpr ::std::uintptr_t kRva_KBCNINCDBLP = 0xC1E87D0u;
    static constexpr ::std::uintptr_t kRva_OBHLENKPFGF = 0xC1E8580u;
    static constexpr ::std::uintptr_t kRva_NOAPIDBEMKK = 0xC1E8970u;
    static constexpr ::std::uintptr_t kRva_HLLLKBEIDII = 0xC1E89B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JPLJOFNEMKD_TypeDefinitionIndex = 75260u;
#pragma pack(push, 1)
class JPLJOFNEMKD : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::BHGGGEIBACB*>* KNAAKCEOCJO; // 0x10
    ::Il2CppList<::System::String*>* OLGHHHOFDBA; // 0x18
    ::Il2CppDictionary<::System::UInt32, ::BHGGGEIBACB*>* HNDJBJMDGNN; // 0x20
    ::System::Boolean PPPHKMHOIAG; // 0x28
    ::System::Boolean EMJHNHGEFKP; // 0x29
    ::std::uint8_t _tail_pad_0x2A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC1E89F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPLJOFNEMKD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPLJOFNEMKD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KCIEEJPFOCM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KCIEEJPFOCM { static constexpr ::std::uintptr_t rva = 0xC1E7F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KCIEEJPFOCM"; using Fn = Fn_KCIEEJPFOCM; };
    ::System::Void KCIEEJPFOCM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPLJOFNEMKD_KCIEEJPFOCM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPLJOFNEMKD_KCIEEJPFOCM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC1E8060u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPLJOFNEMKD_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPLJOFNEMKD_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_KPDFCMDPBFD = ::BHGGGEIBACB* (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_KPDFCMDPBFD { static constexpr ::std::uintptr_t rva = 0xC1E82A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPDFCMDPBFD"; using Fn = Fn_KPDFCMDPBFD; };
    ::BHGGGEIBACB* KPDFCMDPBFD(::RPG::GameCore::GameEntity* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPLJOFNEMKD_KPDFCMDPBFD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BHGGGEIBACB* (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPLJOFNEMKD_KPDFCMDPBFD_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HNHKBFLDBJI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HNHKBFLDBJI { static constexpr ::std::uintptr_t rva = 0xC1E8180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HNHKBFLDBJI"; using Fn = Fn_HNHKBFLDBJI; };
    ::System::Void HNHKBFLDBJI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPLJOFNEMKD_HNHKBFLDBJI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPLJOFNEMKD_HNHKBFLDBJI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FKALJCNLOBB = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FKALJCNLOBB { static constexpr ::std::uintptr_t rva = 0xC1E8350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FKALJCNLOBB"; using Fn = Fn_FKALJCNLOBB; };
    ::System::Void FKALJCNLOBB(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPLJOFNEMKD_FKALJCNLOBB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPLJOFNEMKD_FKALJCNLOBB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LBBCPHPEHIO = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LBBCPHPEHIO { static constexpr ::std::uintptr_t rva = 0xC1E8460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LBBCPHPEHIO"; using Fn = Fn_LBBCPHPEHIO; };
    ::System::Void LBBCPHPEHIO(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPLJOFNEMKD_LBBCPHPEHIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPLJOFNEMKD_LBBCPHPEHIO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KBCNINCDBLP = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_KBCNINCDBLP { static constexpr ::std::uintptr_t rva = 0xC1E87D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KBCNINCDBLP"; using Fn = Fn_KBCNINCDBLP; };
    ::System::Void KBCNINCDBLP(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPLJOFNEMKD_KBCNINCDBLP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPLJOFNEMKD_KBCNINCDBLP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OBHLENKPFGF = ::BHGGGEIBACB* (*)(void*, ::CMIBMDCJFEG*, const ::MethodInfo*);
    struct Hook_OBHLENKPFGF { static constexpr ::std::uintptr_t rva = 0xC1E8580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBHLENKPFGF"; using Fn = Fn_OBHLENKPFGF; };
    ::BHGGGEIBACB* OBHLENKPFGF(::CMIBMDCJFEG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPLJOFNEMKD_OBHLENKPFGF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BHGGGEIBACB* (*)(void*, ::CMIBMDCJFEG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPLJOFNEMKD_OBHLENKPFGF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NOAPIDBEMKK = ::Il2CppList<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_NOAPIDBEMKK { static constexpr ::std::uintptr_t rva = 0xC1E8970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NOAPIDBEMKK"; using Fn = Fn_NOAPIDBEMKK; };
    ::Il2CppList<::System::String*>* NOAPIDBEMKK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPLJOFNEMKD_NOAPIDBEMKK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPLJOFNEMKD_NOAPIDBEMKK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HLLLKBEIDII = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HLLLKBEIDII { static constexpr ::std::uintptr_t rva = 0xC1E89B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HLLLKBEIDII"; using Fn = Fn_HLLLKBEIDII; };
    ::System::Boolean HLLLKBEIDII(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPLJOFNEMKD_HLLLKBEIDII_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPLJOFNEMKD_HLLLKBEIDII_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JPLJOFNEMKD) == 0x30, "JPLJOFNEMKD size mismatch");
static_assert(offsetof(JPLJOFNEMKD, KNAAKCEOCJO) == 0x10, "JPLJOFNEMKD.KNAAKCEOCJO offset mismatch");
static_assert(offsetof(JPLJOFNEMKD, OLGHHHOFDBA) == 0x18, "JPLJOFNEMKD.OLGHHHOFDBA offset mismatch");
static_assert(offsetof(JPLJOFNEMKD, HNDJBJMDGNN) == 0x20, "JPLJOFNEMKD.HNDJBJMDGNN offset mismatch");
static_assert(offsetof(JPLJOFNEMKD, PPPHKMHOIAG) == 0x28, "JPLJOFNEMKD.PPPHKMHOIAG offset mismatch");
static_assert(offsetof(JPLJOFNEMKD, EMJHNHGEFKP) == 0x29, "JPLJOFNEMKD.EMJHNHGEFKP offset mismatch");
UNITYSDK_DIAG_POP
