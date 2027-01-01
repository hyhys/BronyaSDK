#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NDNOFFMAMFJ_CTOR_OFFSET UNITYSDK_OFFSET(0xCBD1070)
#define NDNOFFMAMFJ_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0xCBCFE90)
#define NDNOFFMAMFJ_KGLALFINBMC_OFFSET UNITYSDK_OFFSET(0xCBCFF20)
#define NDNOFFMAMFJ_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xCBD0170)
#define NDNOFFMAMFJ_GMPJKHKAGDB_OFFSET UNITYSDK_OFFSET(0xCBD0930)
#define NDNOFFMAMFJ_LFDLKILDBOC_OFFSET UNITYSDK_OFFSET(0xCBD0CE0)
#define NDNOFFMAMFJ_KJKFCILCKHE_OFFSET UNITYSDK_OFFSET(0xCBD0E60)
#define NDNOFFMAMFJ_IDBMKFOANNN_OFFSET UNITYSDK_OFFSET(0xCBD0F10)
#define NDNOFFMAMFJ_EPEJMFLBOKA_OFFSET UNITYSDK_OFFSET(0xCBD0FC0)
#define NDNOFFMAMFJ_KNIIFOACLPH_OFFSET UNITYSDK_OFFSET(0xCBD04E0)

namespace offsets {
struct NDNOFFMAMFJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83792u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MPAMGPLFJMN = 0x10u;
    static constexpr ::std::size_t kField_FCPCBHMLCMF = 0x18u;
    static constexpr ::std::size_t kField_ILDCCGLMMLC = 0x20u;
    static constexpr ::std::size_t kField_KAIBLMKINBP = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCBD1070u;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0xCBCFE90u;
    static constexpr ::std::uintptr_t kRva_KGLALFINBMC = 0xCBCFF20u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xCBD0170u;
    static constexpr ::std::uintptr_t kRva_GMPJKHKAGDB = 0xCBD0930u;
    static constexpr ::std::uintptr_t kRva_LFDLKILDBOC = 0xCBD0CE0u;
    static constexpr ::std::uintptr_t kRva_KJKFCILCKHE = 0xCBD0E60u;
    static constexpr ::std::uintptr_t kRva_IDBMKFOANNN = 0xCBD0F10u;
    static constexpr ::std::uintptr_t kRva_EPEJMFLBOKA = 0xCBD0FC0u;
    static constexpr ::std::uintptr_t kRva_KNIIFOACLPH = 0xCBD04E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NDNOFFMAMFJ_TypeDefinitionIndex = 83792u;
#pragma pack(push, 1)
class NDNOFFMAMFJ : public ::Il2CppObject {
public:
    ::OBPMHOLHOHG* MPAMGPLFJMN; // 0x10
    ::OBPMHOLHOHG* FCPCBHMLCMF; // 0x18
    ::OBPMHOLHOHG* ILDCCGLMMLC; // 0x20
    ::Il2CppList<::HMOLKGEPDDC*>* KAIBLMKINBP; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCBD1070u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDNOFFMAMFJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDNOFFMAMFJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0xCBCFE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDNOFFMAMFJ_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDNOFFMAMFJ_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KGLALFINBMC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KGLALFINBMC { static constexpr ::std::uintptr_t rva = 0xCBCFF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KGLALFINBMC"; using Fn = Fn_KGLALFINBMC; };
    ::System::Void KGLALFINBMC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDNOFFMAMFJ_KGLALFINBMC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDNOFFMAMFJ_KGLALFINBMC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xCBD0170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDNOFFMAMFJ_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDNOFFMAMFJ_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GMPJKHKAGDB = ::System::Void (*)(void*, ::ODCELNBAEIB*, ::HMOLKGEPDDC*, const ::MethodInfo*);
    struct Hook_GMPJKHKAGDB { static constexpr ::std::uintptr_t rva = 0xCBD0930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GMPJKHKAGDB"; using Fn = Fn_GMPJKHKAGDB; };
    ::System::Void GMPJKHKAGDB(::ODCELNBAEIB* a1, ::HMOLKGEPDDC* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDNOFFMAMFJ_GMPJKHKAGDB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ODCELNBAEIB*, ::HMOLKGEPDDC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDNOFFMAMFJ_GMPJKHKAGDB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LFDLKILDBOC = ::System::Void (*)(void*, ::HMOLKGEPDDC*, const ::MethodInfo*);
    struct Hook_LFDLKILDBOC { static constexpr ::std::uintptr_t rva = 0xCBD0CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LFDLKILDBOC"; using Fn = Fn_LFDLKILDBOC; };
    ::System::Void LFDLKILDBOC(::HMOLKGEPDDC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDNOFFMAMFJ_LFDLKILDBOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HMOLKGEPDDC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDNOFFMAMFJ_LFDLKILDBOC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KJKFCILCKHE = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::HNLKNLJBHDD*, ::System::String*, const ::MethodInfo*);
    struct Hook_KJKFCILCKHE { static constexpr ::std::uintptr_t rva = 0xCBD0E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KJKFCILCKHE"; using Fn = Fn_KJKFCILCKHE; };
    ::System::Void KJKFCILCKHE(::RPG::GameCore::GameEntity* a1, ::HNLKNLJBHDD* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDNOFFMAMFJ_KJKFCILCKHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::HNLKNLJBHDD*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDNOFFMAMFJ_KJKFCILCKHE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_IDBMKFOANNN = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::HNLKNLJBHDD*, ::System::String*, const ::MethodInfo*);
    struct Hook_IDBMKFOANNN { static constexpr ::std::uintptr_t rva = 0xCBD0F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IDBMKFOANNN"; using Fn = Fn_IDBMKFOANNN; };
    ::System::Void IDBMKFOANNN(::RPG::GameCore::GameEntity* a1, ::HNLKNLJBHDD* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDNOFFMAMFJ_IDBMKFOANNN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::HNLKNLJBHDD*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDNOFFMAMFJ_IDBMKFOANNN_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_EPEJMFLBOKA = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::HNLKNLJBHDD*, ::System::String*, const ::MethodInfo*);
    struct Hook_EPEJMFLBOKA { static constexpr ::std::uintptr_t rva = 0xCBD0FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EPEJMFLBOKA"; using Fn = Fn_EPEJMFLBOKA; };
    ::System::Void EPEJMFLBOKA(::RPG::GameCore::GameEntity* a1, ::HNLKNLJBHDD* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDNOFFMAMFJ_EPEJMFLBOKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::HNLKNLJBHDD*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDNOFFMAMFJ_EPEJMFLBOKA_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_KNIIFOACLPH = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_KNIIFOACLPH { static constexpr ::std::uintptr_t rva = 0xCBD04E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KNIIFOACLPH"; using Fn = Fn_KNIIFOACLPH; };
    ::System::Void KNIIFOACLPH(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDNOFFMAMFJ_KNIIFOACLPH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDNOFFMAMFJ_KNIIFOACLPH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NDNOFFMAMFJ) == 0x30, "NDNOFFMAMFJ size mismatch");
static_assert(offsetof(NDNOFFMAMFJ, MPAMGPLFJMN) == 0x10, "NDNOFFMAMFJ.MPAMGPLFJMN offset mismatch");
static_assert(offsetof(NDNOFFMAMFJ, FCPCBHMLCMF) == 0x18, "NDNOFFMAMFJ.FCPCBHMLCMF offset mismatch");
static_assert(offsetof(NDNOFFMAMFJ, ILDCCGLMMLC) == 0x20, "NDNOFFMAMFJ.ILDCCGLMMLC offset mismatch");
static_assert(offsetof(NDNOFFMAMFJ, KAIBLMKINBP) == 0x28, "NDNOFFMAMFJ.KAIBLMKINBP offset mismatch");
UNITYSDK_DIAG_POP
