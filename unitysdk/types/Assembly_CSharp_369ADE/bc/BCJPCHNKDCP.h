#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BCJPCHNKDCP_CTOR_OFFSET UNITYSDK_OFFSET(0xBB0D4A0)
#define BCJPCHNKDCP_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBB0E4E0)
#define BCJPCHNKDCP_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xBB0E6B0)
#define BCJPCHNKDCP_NHDBLMOHPFN_OFFSET UNITYSDK_OFFSET(0xBB0E810)
#define BCJPCHNKDCP_KKIPKMHADAP_OFFSET UNITYSDK_OFFSET(0xBB0E9B0)
#define BCJPCHNKDCP_ENPNBNPCGOM_OFFSET UNITYSDK_OFFSET(0xBB0D620)
#define BCJPCHNKDCP_FGKNIIMHOAK_OFFSET UNITYSDK_OFFSET(0xBB0EA70)

namespace offsets {
struct BCJPCHNKDCP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77587u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LGEGKIKIPOB = 0x10u;
    static constexpr ::std::size_t kField_EHJHENOKIGG = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBB0D4A0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xBB0E4E0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xBB0E6B0u;
    static constexpr ::std::uintptr_t kRva_NHDBLMOHPFN = 0xBB0E810u;
    static constexpr ::std::uintptr_t kRva_KKIPKMHADAP = 0xBB0E9B0u;
    static constexpr ::std::uintptr_t kRva_ENPNBNPCGOM = 0xBB0D620u;
    static constexpr ::std::uintptr_t kRva_FGKNIIMHOAK = 0xBB0EA70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BCJPCHNKDCP_TypeDefinitionIndex = 77587u;
#pragma pack(push, 1)
class BCJPCHNKDCP : public ::Il2CppObject {
public:
    using m_SearchAllEntity_d_u_4 = ::BCJPCHNKDCP__m_SearchAllEntity_d_u_4;
    ::DMPMGGKKIBH* LGEGKIKIPOB; // 0x10
    ::Il2CppList<::FFPAFGCOKHK*>* EHJHENOKIGG; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::DMPMGGKKIBH*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBB0D4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::DMPMGGKKIBH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCJPCHNKDCP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DMPMGGKKIBH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCJPCHNKDCP_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xBB0E4E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCJPCHNKDCP_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCJPCHNKDCP_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xBB0E6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCJPCHNKDCP_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCJPCHNKDCP_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NHDBLMOHPFN = ::System::Void (*)(void*, ::System::UInt32, ::CFALFIPEHJH*, ::CFALFIPEHJH*, const ::MethodInfo*);
    struct Hook_NHDBLMOHPFN { static constexpr ::std::uintptr_t rva = 0xBB0E810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHDBLMOHPFN"; using Fn = Fn_NHDBLMOHPFN; };
    ::System::Void NHDBLMOHPFN(::System::UInt32 a1, ::CFALFIPEHJH* a2, ::CFALFIPEHJH* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCJPCHNKDCP_NHDBLMOHPFN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::CFALFIPEHJH*, ::CFALFIPEHJH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCJPCHNKDCP_NHDBLMOHPFN_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_KKIPKMHADAP = ::Il2CppObject* (*)(void*, ::RPG::GameCore::EParkourEventEntityType, ::System::UInt32, const ::MethodInfo*);
    struct Hook_KKIPKMHADAP { static constexpr ::std::uintptr_t rva = 0xBB0E9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KKIPKMHADAP"; using Fn = Fn_KKIPKMHADAP; };
    ::Il2CppObject* KKIPKMHADAP(::RPG::GameCore::EParkourEventEntityType a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCJPCHNKDCP_KKIPKMHADAP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::RPG::GameCore::EParkourEventEntityType, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCJPCHNKDCP_KKIPKMHADAP_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ENPNBNPCGOM = ::System::Void (*)(void*, ::RPG::GameCore::ParkourTriggerEventRow*, const ::MethodInfo*);
    struct Hook_ENPNBNPCGOM { static constexpr ::std::uintptr_t rva = 0xBB0D620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ENPNBNPCGOM"; using Fn = Fn_ENPNBNPCGOM; };
    ::System::Void ENPNBNPCGOM(::RPG::GameCore::ParkourTriggerEventRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCJPCHNKDCP_ENPNBNPCGOM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ParkourTriggerEventRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCJPCHNKDCP_ENPNBNPCGOM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FGKNIIMHOAK = ::FFPAFGCOKHK* (*)(::RPG::GameCore::ParkourTriggerEventRow*, ::CFALFIPEHJH*, ::CFALFIPEHJH*, const ::MethodInfo*);
    struct Hook_FGKNIIMHOAK { static constexpr ::std::uintptr_t rva = 0xBB0EA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FGKNIIMHOAK"; using Fn = Fn_FGKNIIMHOAK; };
    static ::FFPAFGCOKHK* FGKNIIMHOAK(::RPG::GameCore::ParkourTriggerEventRow* a1, ::CFALFIPEHJH* a2, ::CFALFIPEHJH* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCJPCHNKDCP_FGKNIIMHOAK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FFPAFGCOKHK* (*)(::RPG::GameCore::ParkourTriggerEventRow*, ::CFALFIPEHJH*, ::CFALFIPEHJH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCJPCHNKDCP_FGKNIIMHOAK_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BCJPCHNKDCP) == 0x20, "BCJPCHNKDCP size mismatch");
static_assert(offsetof(BCJPCHNKDCP, LGEGKIKIPOB) == 0x10, "BCJPCHNKDCP.LGEGKIKIPOB offset mismatch");
static_assert(offsetof(BCJPCHNKDCP, EHJHENOKIGG) == 0x18, "BCJPCHNKDCP.EHJHENOKIGG offset mismatch");
UNITYSDK_DIAG_POP
