#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/ma/MarbleHpType.h"

#define JMOHKKCNCMA_CTOR_OFFSET UNITYSDK_OFFSET(0x1E8A8410)
#define JMOHKKCNCMA_NAOLHHGJMLO_OFFSET UNITYSDK_OFFSET(0x1E8A50F0)
#define JMOHKKCNCMA_BMDIIDGIBOM_OFFSET UNITYSDK_OFFSET(0x1E8A52C0)
#define JMOHKKCNCMA_BMDIIDGIBOM_OFFSET_2 UNITYSDK_OFFSET(0x1E8A5380)
#define JMOHKKCNCMA_MAMLBKDOPGJ_OFFSET UNITYSDK_OFFSET(0x1E8A5260)
#define JMOHKKCNCMA_MAMLBKDOPGJ_OFFSET_2 UNITYSDK_OFFSET(0x1E8A5410)
#define JMOHKKCNCMA_FNNEDMINHMF_OFFSET UNITYSDK_OFFSET(0x1E8A5600)
#define JMOHKKCNCMA_NGMJFNFFCLO_OFFSET UNITYSDK_OFFSET(0x1E8A5710)
#define JMOHKKCNCMA_MGOGOPEFNJA_OFFSET UNITYSDK_OFFSET(0x1E8A57E0)
#define JMOHKKCNCMA_MNJMNDKEOKD_OFFSET UNITYSDK_OFFSET(0x1E8A8370)

namespace offsets {
struct JMOHKKCNCMA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44801u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ALIDICNGLGL = 0x10u;
    static constexpr ::std::size_t kField_IHIEIEHJJIN = 0x18u;
    static constexpr ::std::size_t kField_HGCNLFIMDKL = 0x20u;
    static constexpr ::std::size_t kField_BEGKIKOGEOD = 0x28u;
    static constexpr ::std::size_t kField_JNICAKGMMPI = 0x30u;
    static constexpr ::std::size_t kField_PNIDCBNNGDC = 0x38u;
    static constexpr ::std::size_t kField_DLAKJKEADPN = 0x40u;
    static constexpr ::std::size_t kField_KPJHIOKBJEI = 0x48u;
    static constexpr ::std::size_t kField_ALPKKNKAFBG = 0x50u;
    static constexpr ::std::size_t kField_EOBLJJBOBIN = 0x58u;
    static constexpr ::std::size_t kField_GBCJCAKBMAI = 0x60u;
    static constexpr ::std::size_t kField_GHMHMKINNEJ = 0x64u;
    static constexpr ::std::size_t kField_FGKNABDECLA = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E8A8410u;
    static constexpr ::std::uintptr_t kRva_NAOLHHGJMLO = 0x1E8A50F0u;
    static constexpr ::std::uintptr_t kRva_BMDIIDGIBOM = 0x1E8A52C0u;
    static constexpr ::std::uintptr_t kRva_BMDIIDGIBOM_2 = 0x1E8A5380u;
    static constexpr ::std::uintptr_t kRva_MAMLBKDOPGJ = 0x1E8A5260u;
    static constexpr ::std::uintptr_t kRva_MAMLBKDOPGJ_2 = 0x1E8A5410u;
    static constexpr ::std::uintptr_t kRva_FNNEDMINHMF = 0x1E8A5600u;
    static constexpr ::std::uintptr_t kRva_NGMJFNFFCLO = 0x1E8A5710u;
    static constexpr ::std::uintptr_t kRva_MGOGOPEFNJA = 0x1E8A57E0u;
    static constexpr ::std::uintptr_t kRva_MNJMNDKEOKD = 0x1E8A8370u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JMOHKKCNCMA_TypeDefinitionIndex = 44801u;
#pragma pack(push, 1)
class JMOHKKCNCMA : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Single>* ALIDICNGLGL; // 0x10
    ::NBIBOKEFKIH* IHIEIEHJJIN; // 0x18
    ::Il2CppList<::NBIBOKEFKIH*>* HGCNLFIMDKL; // 0x20
    ::FBDPOPBPHKP* BEGKIKOGEOD; // 0x28
    ::NBIBOKEFKIH* JNICAKGMMPI; // 0x30
    ::OFDLDALIDDN* PNIDCBNNGDC; // 0x38
    ::FBDPOPBPHKP* DLAKJKEADPN; // 0x40
    ::Il2CppArray<::NBIBOKEFKIH*>* KPJHIOKBJEI; // 0x48
    ::AOMMEMBHKKG* ALPKKNKAFBG; // 0x50
    ::NBIBOKEFKIH* EOBLJJBOBIN; // 0x58
    ::System::Int32 GBCJCAKBMAI; // 0x60
    ::System::UInt32 GHMHMKINNEJ; // 0x64
    ::RPG::Client::LittleGame::Marble::MarbleHpType FGKNABDECLA; // 0x68
    ::std::uint8_t _tail_pad_0x6C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E8A8410u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMOHKKCNCMA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMOHKKCNCMA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NAOLHHGJMLO = ::System::Int32 (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_NAOLHHGJMLO { static constexpr ::std::uintptr_t rva = 0x1E8A50F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NAOLHHGJMLO"; using Fn = Fn_NAOLHHGJMLO; };
    ::System::Int32 NAOLHHGJMLO(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMOHKKCNCMA_NAOLHHGJMLO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMOHKKCNCMA_NAOLHHGJMLO_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BMDIIDGIBOM = ::System::Single (*)(void*, ::System::String*, ::System::Single, const ::MethodInfo*);
    struct Hook_BMDIIDGIBOM { static constexpr ::std::uintptr_t rva = 0x1E8A52C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BMDIIDGIBOM"; using Fn = Fn_BMDIIDGIBOM; };
    ::System::Single BMDIIDGIBOM(::System::String* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMOHKKCNCMA_BMDIIDGIBOM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::String*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMOHKKCNCMA_BMDIIDGIBOM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BMDIIDGIBOM_2 = ::System::Single (*)(::System::String*, ::System::Single, ::Il2CppArray<::System::Single>*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BMDIIDGIBOM_2 { static constexpr ::std::uintptr_t rva = 0x1E8A5380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BMDIIDGIBOM"; using Fn = Fn_BMDIIDGIBOM_2; };
    static ::System::Single BMDIIDGIBOM_2(::System::String* a1, ::System::Single a2, ::Il2CppArray<::System::Single>* a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMOHKKCNCMA_BMDIIDGIBOM_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::String*, ::System::Single, ::Il2CppArray<::System::Single>*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMOHKKCNCMA_BMDIIDGIBOM_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_MAMLBKDOPGJ = ::System::Boolean (*)(void*, ::System::String*, ::System::Single*, const ::MethodInfo*);
    struct Hook_MAMLBKDOPGJ { static constexpr ::std::uintptr_t rva = 0x1E8A5260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MAMLBKDOPGJ"; using Fn = Fn_MAMLBKDOPGJ; };
    ::System::Boolean MAMLBKDOPGJ(::System::String* a1, ::System::Single* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMOHKKCNCMA_MAMLBKDOPGJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMOHKKCNCMA_MAMLBKDOPGJ_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MAMLBKDOPGJ_2 = ::System::Boolean (*)(::System::String*, ::Il2CppArray<::System::Single>*, ::System::UInt32, ::System::Single*, const ::MethodInfo*);
    struct Hook_MAMLBKDOPGJ_2 { static constexpr ::std::uintptr_t rva = 0x1E8A5410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MAMLBKDOPGJ"; using Fn = Fn_MAMLBKDOPGJ_2; };
    static ::System::Boolean MAMLBKDOPGJ_2(::System::String* a1, ::Il2CppArray<::System::Single>* a2, ::System::UInt32 a3, ::System::Single* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMOHKKCNCMA_MAMLBKDOPGJ_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::Il2CppArray<::System::Single>*, ::System::UInt32, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMOHKKCNCMA_MAMLBKDOPGJ_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_FNNEDMINHMF = ::System::Boolean (*)(::System::String*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_FNNEDMINHMF { static constexpr ::std::uintptr_t rva = 0x1E8A5600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FNNEDMINHMF"; using Fn = Fn_FNNEDMINHMF; };
    static ::System::Boolean FNNEDMINHMF(::System::String* a1, ::System::Int32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMOHKKCNCMA_FNNEDMINHMF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMOHKKCNCMA_FNNEDMINHMF_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_NGMJFNFFCLO = ::NBIBOKEFKIH* (*)(void*, ::RPG::GameCore::MarbleTarget, const ::MethodInfo*);
    struct Hook_NGMJFNFFCLO { static constexpr ::std::uintptr_t rva = 0x1E8A5710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NGMJFNFFCLO"; using Fn = Fn_NGMJFNFFCLO; };
    ::NBIBOKEFKIH* NGMJFNFFCLO(::RPG::GameCore::MarbleTarget a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMOHKKCNCMA_NGMJFNFFCLO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NBIBOKEFKIH* (*)(void*, ::RPG::GameCore::MarbleTarget, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMOHKKCNCMA_NGMJFNFFCLO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MGOGOPEFNJA = ::Il2CppArray<::NBIBOKEFKIH*>* (*)(void*, ::RPG::GameCore::MarbleTarget, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MGOGOPEFNJA { static constexpr ::std::uintptr_t rva = 0x1E8A57E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGOGOPEFNJA"; using Fn = Fn_MGOGOPEFNJA; };
    ::Il2CppArray<::NBIBOKEFKIH*>* MGOGOPEFNJA(::RPG::GameCore::MarbleTarget a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMOHKKCNCMA_MGOGOPEFNJA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::NBIBOKEFKIH*>* (*)(void*, ::RPG::GameCore::MarbleTarget, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMOHKKCNCMA_MGOGOPEFNJA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MNJMNDKEOKD = ::FBDPOPBPHKP* (*)(void*, const ::MethodInfo*);
    struct Hook_MNJMNDKEOKD { static constexpr ::std::uintptr_t rva = 0x1E8A8370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNJMNDKEOKD"; using Fn = Fn_MNJMNDKEOKD; };
    ::FBDPOPBPHKP* MNJMNDKEOKD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMOHKKCNCMA_MNJMNDKEOKD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FBDPOPBPHKP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMOHKKCNCMA_MNJMNDKEOKD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JMOHKKCNCMA) == 0x70, "JMOHKKCNCMA size mismatch");
static_assert(offsetof(JMOHKKCNCMA, ALIDICNGLGL) == 0x10, "JMOHKKCNCMA.ALIDICNGLGL offset mismatch");
static_assert(offsetof(JMOHKKCNCMA, IHIEIEHJJIN) == 0x18, "JMOHKKCNCMA.IHIEIEHJJIN offset mismatch");
static_assert(offsetof(JMOHKKCNCMA, HGCNLFIMDKL) == 0x20, "JMOHKKCNCMA.HGCNLFIMDKL offset mismatch");
static_assert(offsetof(JMOHKKCNCMA, BEGKIKOGEOD) == 0x28, "JMOHKKCNCMA.BEGKIKOGEOD offset mismatch");
static_assert(offsetof(JMOHKKCNCMA, JNICAKGMMPI) == 0x30, "JMOHKKCNCMA.JNICAKGMMPI offset mismatch");
static_assert(offsetof(JMOHKKCNCMA, PNIDCBNNGDC) == 0x38, "JMOHKKCNCMA.PNIDCBNNGDC offset mismatch");
static_assert(offsetof(JMOHKKCNCMA, DLAKJKEADPN) == 0x40, "JMOHKKCNCMA.DLAKJKEADPN offset mismatch");
static_assert(offsetof(JMOHKKCNCMA, KPJHIOKBJEI) == 0x48, "JMOHKKCNCMA.KPJHIOKBJEI offset mismatch");
static_assert(offsetof(JMOHKKCNCMA, ALPKKNKAFBG) == 0x50, "JMOHKKCNCMA.ALPKKNKAFBG offset mismatch");
static_assert(offsetof(JMOHKKCNCMA, EOBLJJBOBIN) == 0x58, "JMOHKKCNCMA.EOBLJJBOBIN offset mismatch");
static_assert(offsetof(JMOHKKCNCMA, GBCJCAKBMAI) == 0x60, "JMOHKKCNCMA.GBCJCAKBMAI offset mismatch");
static_assert(offsetof(JMOHKKCNCMA, GHMHMKINNEJ) == 0x64, "JMOHKKCNCMA.GHMHMKINNEJ offset mismatch");
static_assert(offsetof(JMOHKKCNCMA, FGKNABDECLA) == 0x68, "JMOHKKCNCMA.FGKNABDECLA offset mismatch");
UNITYSDK_DIAG_POP
