#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NCLEDGMFCGD_CTOR_OFFSET UNITYSDK_OFFSET(0xCB85FC0)
#define NCLEDGMFCGD_CKJOBFCJLOK_OFFSET UNITYSDK_OFFSET(0xCB86030)
#define NCLEDGMFCGD_NGBHKLEFLLG_OFFSET UNITYSDK_OFFSET(0xCB867A0)
#define NCLEDGMFCGD_NGBHKLEFLLG_OFFSET_2 UNITYSDK_OFFSET(0xCB86810)
#define NCLEDGMFCGD_PFHBOANKMLE_OFFSET UNITYSDK_OFFSET(0xCB869C0)
#define NCLEDGMFCGD_OGKIEAMJGON_OFFSET UNITYSDK_OFFSET(0xCB86100)
#define NCLEDGMFCGD_PEGNGBGPNDO_OFFSET UNITYSDK_OFFSET(0xCB86440)
#define NCLEDGMFCGD_KKDBKOIDDAM_OFFSET UNITYSDK_OFFSET(0xCB879F0)
#define NCLEDGMFCGD_MBAPKKPEPBM_OFFSET UNITYSDK_OFFSET(0xCB86C40)
#define NCLEDGMFCGD_OGEDGEPCALI_OFFSET UNITYSDK_OFFSET(0xCB870E0)
#define NCLEDGMFCGD_FJPBOIMDOOE_OFFSET UNITYSDK_OFFSET(0xCB87540)
#define NCLEDGMFCGD_JDPGFIBLFOP_OFFSET UNITYSDK_OFFSET(0xCB87940)
#define NCLEDGMFCGD_KICLGCBDDNF_OFFSET UNITYSDK_OFFSET(0xCB877F0)
#define NCLEDGMFCGD_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCB87C60)
#define NCLEDGMFCGD_BCLBCCFBGHI_OFFSET UNITYSDK_OFFSET(0xCB874B0)
#define NCLEDGMFCGD_MIMDEKCPCNH_OFFSET UNITYSDK_OFFSET(0xCB87050)

namespace offsets {
struct NCLEDGMFCGD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81450u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x10u;
    static constexpr ::std::size_t kField_DIPCMEBMACC = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCB85FC0u;
    static constexpr ::std::uintptr_t kRva_CKJOBFCJLOK = 0xCB86030u;
    static constexpr ::std::uintptr_t kRva_NGBHKLEFLLG = 0xCB867A0u;
    static constexpr ::std::uintptr_t kRva_NGBHKLEFLLG_2 = 0xCB86810u;
    static constexpr ::std::uintptr_t kRva_PFHBOANKMLE = 0xCB869C0u;
    static constexpr ::std::uintptr_t kRva_OGKIEAMJGON = 0xCB86100u;
    static constexpr ::std::uintptr_t kRva_PEGNGBGPNDO = 0xCB86440u;
    static constexpr ::std::uintptr_t kRva_KKDBKOIDDAM = 0xCB879F0u;
    static constexpr ::std::uintptr_t kRva_MBAPKKPEPBM = 0xCB86C40u;
    static constexpr ::std::uintptr_t kRva_OGEDGEPCALI = 0xCB870E0u;
    static constexpr ::std::uintptr_t kRva_FJPBOIMDOOE = 0xCB87540u;
    static constexpr ::std::uintptr_t kRva_JDPGFIBLFOP = 0xCB87940u;
    static constexpr ::std::uintptr_t kRva_KICLGCBDDNF = 0xCB877F0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCB87C60u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_BCLBCCFBGHI = 0xCB874B0u;
    static constexpr ::std::uintptr_t kRva_MIMDEKCPCNH = 0xCB87050u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NCLEDGMFCGD_TypeDefinitionIndex = 81450u;
#pragma pack(push, 1)
class NCLEDGMFCGD : public ::Il2CppObject {
public:
    ::HLJNBBHKKMI* PDENFEFCAGN; // 0x10
    ::Il2CppObject* DIPCMEBMACC; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::HLJNBBHKKMI*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCB85FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::HLJNBBHKKMI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCLEDGMFCGD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HLJNBBHKKMI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCLEDGMFCGD_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CKJOBFCJLOK = ::System::Int32 (*)(void*, ::LPHINGPIEAJ*, ::System::UInt32, ::RPG::GameCore::IngredientKind, ::System::Int32, const ::MethodInfo*);
    struct Hook_CKJOBFCJLOK { static constexpr ::std::uintptr_t rva = 0xCB86030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CKJOBFCJLOK"; using Fn = Fn_CKJOBFCJLOK; };
    ::System::Int32 CKJOBFCJLOK(::LPHINGPIEAJ* a1, ::System::UInt32 a2, ::RPG::GameCore::IngredientKind a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCLEDGMFCGD_CKJOBFCJLOK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::LPHINGPIEAJ*, ::System::UInt32, ::RPG::GameCore::IngredientKind, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCLEDGMFCGD_CKJOBFCJLOK_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_NGBHKLEFLLG = ::System::Boolean (*)(void*, ::LPHINGPIEAJ*, ::System::UInt32, ::RPG::GameCore::IngredientKind, const ::MethodInfo*);
    struct Hook_NGBHKLEFLLG { static constexpr ::std::uintptr_t rva = 0xCB867A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NGBHKLEFLLG"; using Fn = Fn_NGBHKLEFLLG; };
    ::System::Boolean NGBHKLEFLLG(::LPHINGPIEAJ* a1, ::System::UInt32 a2, ::RPG::GameCore::IngredientKind a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCLEDGMFCGD_NGBHKLEFLLG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::LPHINGPIEAJ*, ::System::UInt32, ::RPG::GameCore::IngredientKind, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCLEDGMFCGD_NGBHKLEFLLG_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_NGBHKLEFLLG_2 = ::System::Boolean (*)(void*, ::LPHINGPIEAJ*, ::System::UInt32, ::RPG::GameCore::IngredientKind, ::System::Int32, const ::MethodInfo*);
    struct Hook_NGBHKLEFLLG_2 { static constexpr ::std::uintptr_t rva = 0xCB86810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NGBHKLEFLLG"; using Fn = Fn_NGBHKLEFLLG_2; };
    ::System::Boolean NGBHKLEFLLG_2(::LPHINGPIEAJ* a1, ::System::UInt32 a2, ::RPG::GameCore::IngredientKind a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCLEDGMFCGD_NGBHKLEFLLG_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::LPHINGPIEAJ*, ::System::UInt32, ::RPG::GameCore::IngredientKind, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCLEDGMFCGD_NGBHKLEFLLG_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_PFHBOANKMLE = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PFHBOANKMLE { static constexpr ::std::uintptr_t rva = 0xCB869C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PFHBOANKMLE"; using Fn = Fn_PFHBOANKMLE; };
    ::System::Boolean PFHBOANKMLE(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCLEDGMFCGD_PFHBOANKMLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCLEDGMFCGD_PFHBOANKMLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OGKIEAMJGON = ::EKAFEAJMCPD* (*)(void*, ::LPHINGPIEAJ*, ::System::UInt32, ::RPG::GameCore::IngredientKind, ::System::Int32, const ::MethodInfo*);
    struct Hook_OGKIEAMJGON { static constexpr ::std::uintptr_t rva = 0xCB86100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OGKIEAMJGON"; using Fn = Fn_OGKIEAMJGON; };
    ::EKAFEAJMCPD* OGKIEAMJGON(::LPHINGPIEAJ* a1, ::System::UInt32 a2, ::RPG::GameCore::IngredientKind a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCLEDGMFCGD_OGKIEAMJGON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EKAFEAJMCPD* (*)(void*, ::LPHINGPIEAJ*, ::System::UInt32, ::RPG::GameCore::IngredientKind, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCLEDGMFCGD_OGKIEAMJGON_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_PEGNGBGPNDO = ::System::Boolean (*)(void*, ::EKAFEAJMCPD*, ::System::Int32, const ::MethodInfo*);
    struct Hook_PEGNGBGPNDO { static constexpr ::std::uintptr_t rva = 0xCB86440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PEGNGBGPNDO"; using Fn = Fn_PEGNGBGPNDO; };
    ::System::Boolean PEGNGBGPNDO(::EKAFEAJMCPD* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCLEDGMFCGD_PEGNGBGPNDO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::EKAFEAJMCPD*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCLEDGMFCGD_PEGNGBGPNDO_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KKDBKOIDDAM = ::System::Boolean (*)(void*, ::LPHINGPIEAJ*, const ::MethodInfo*);
    struct Hook_KKDBKOIDDAM { static constexpr ::std::uintptr_t rva = 0xCB879F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KKDBKOIDDAM"; using Fn = Fn_KKDBKOIDDAM; };
    ::System::Boolean KKDBKOIDDAM(::LPHINGPIEAJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCLEDGMFCGD_KKDBKOIDDAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::LPHINGPIEAJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCLEDGMFCGD_KKDBKOIDDAM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MBAPKKPEPBM = ::EKAFEAJMCPD* (*)(void*, ::RPG::GameCore::IngredientKind, ::LPHINGPIEAJ*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_MBAPKKPEPBM { static constexpr ::std::uintptr_t rva = 0xCB86C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MBAPKKPEPBM"; using Fn = Fn_MBAPKKPEPBM; };
    ::EKAFEAJMCPD* MBAPKKPEPBM(::RPG::GameCore::IngredientKind a1, ::LPHINGPIEAJ* a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCLEDGMFCGD_MBAPKKPEPBM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EKAFEAJMCPD* (*)(void*, ::RPG::GameCore::IngredientKind, ::LPHINGPIEAJ*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCLEDGMFCGD_MBAPKKPEPBM_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_OGEDGEPCALI = ::EKAFEAJMCPD* (*)(void*, ::LPHINGPIEAJ*, ::RPG::GameCore::IngredientKind, ::System::Int32, const ::MethodInfo*);
    struct Hook_OGEDGEPCALI { static constexpr ::std::uintptr_t rva = 0xCB870E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OGEDGEPCALI"; using Fn = Fn_OGEDGEPCALI; };
    ::EKAFEAJMCPD* OGEDGEPCALI(::LPHINGPIEAJ* a1, ::RPG::GameCore::IngredientKind a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCLEDGMFCGD_OGEDGEPCALI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EKAFEAJMCPD* (*)(void*, ::LPHINGPIEAJ*, ::RPG::GameCore::IngredientKind, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCLEDGMFCGD_OGEDGEPCALI_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_FJPBOIMDOOE = ::EKAFEAJMCPD* (*)(void*, ::LPHINGPIEAJ*, ::RPG::GameCore::IngredientKind, const ::MethodInfo*);
    struct Hook_FJPBOIMDOOE { static constexpr ::std::uintptr_t rva = 0xCB87540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FJPBOIMDOOE"; using Fn = Fn_FJPBOIMDOOE; };
    ::EKAFEAJMCPD* FJPBOIMDOOE(::LPHINGPIEAJ* a1, ::RPG::GameCore::IngredientKind a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCLEDGMFCGD_FJPBOIMDOOE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EKAFEAJMCPD* (*)(void*, ::LPHINGPIEAJ*, ::RPG::GameCore::IngredientKind, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCLEDGMFCGD_FJPBOIMDOOE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JDPGFIBLFOP = ::System::Void (*)(void*, ::LPHINGPIEAJ*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_JDPGFIBLFOP { static constexpr ::std::uintptr_t rva = 0xCB87940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDPGFIBLFOP"; using Fn = Fn_JDPGFIBLFOP; };
    ::System::Void JDPGFIBLFOP(::LPHINGPIEAJ* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCLEDGMFCGD_JDPGFIBLFOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LPHINGPIEAJ*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCLEDGMFCGD_JDPGFIBLFOP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KICLGCBDDNF = ::RPG::Client::LittleGame::ComicDessert::ComicDessertProductView* (*)(::LPHINGPIEAJ*, const ::MethodInfo*);
    struct Hook_KICLGCBDDNF { static constexpr ::std::uintptr_t rva = 0xCB877F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KICLGCBDDNF"; using Fn = Fn_KICLGCBDDNF; };
    static ::RPG::Client::LittleGame::ComicDessert::ComicDessertProductView* KICLGCBDDNF(::LPHINGPIEAJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCLEDGMFCGD_KICLGCBDDNF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::ComicDessert::ComicDessertProductView* (*)(::LPHINGPIEAJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCLEDGMFCGD_KICLGCBDDNF_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCB87C60u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCLEDGMFCGD_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCLEDGMFCGD_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_BCLBCCFBGHI = ::System::Boolean (*)(void*, ::RPG::GameCore::IngredientKind, const ::MethodInfo*);
    struct Hook_BCLBCCFBGHI { static constexpr ::std::uintptr_t rva = 0xCB874B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BCLBCCFBGHI"; using Fn = Fn_BCLBCCFBGHI; };
    ::System::Boolean BCLBCCFBGHI(::RPG::GameCore::IngredientKind a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCLEDGMFCGD_BCLBCCFBGHI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::IngredientKind, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCLEDGMFCGD_BCLBCCFBGHI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MIMDEKCPCNH = ::System::Boolean (*)(void*, ::RPG::GameCore::IngredientKind, const ::MethodInfo*);
    struct Hook_MIMDEKCPCNH { static constexpr ::std::uintptr_t rva = 0xCB87050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MIMDEKCPCNH"; using Fn = Fn_MIMDEKCPCNH; };
    ::System::Boolean MIMDEKCPCNH(::RPG::GameCore::IngredientKind a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCLEDGMFCGD_MIMDEKCPCNH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::IngredientKind, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCLEDGMFCGD_MIMDEKCPCNH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NCLEDGMFCGD) == 0x20, "NCLEDGMFCGD size mismatch");
static_assert(offsetof(NCLEDGMFCGD, PDENFEFCAGN) == 0x10, "NCLEDGMFCGD.PDENFEFCAGN offset mismatch");
static_assert(offsetof(NCLEDGMFCGD, DIPCMEBMACC) == 0x18, "NCLEDGMFCGD.DIPCMEBMACC offset mismatch");
UNITYSDK_DIAG_POP
