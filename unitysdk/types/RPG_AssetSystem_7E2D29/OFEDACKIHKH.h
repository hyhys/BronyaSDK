#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/th/ThreadPriority.h"

#define OFEDACKIHKH_CTOR_OFFSET UNITYSDK_OFFSET(0x1E493950)
#define OFEDACKIHKH_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x1E4934B0)
#define OFEDACKIHKH_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0x1E4936D0)
#define OFEDACKIHKH_NKAMMLNMKPC_OFFSET UNITYSDK_OFFSET(0x1E4935A0)
#define OFEDACKIHKH_GBKMJNCGNFJ_OFFSET UNITYSDK_OFFSET(0x1E4935F0)
#define OFEDACKIHKH_KDAFMJAMEOE_OFFSET UNITYSDK_OFFSET(0x1E493770)
#define OFEDACKIHKH_PGAMNBOGFBO_OFFSET UNITYSDK_OFFSET(0x1E4937E0)
#define OFEDACKIHKH_OJFJLILBKAM_OFFSET UNITYSDK_OFFSET(0x1E493850)
#define OFEDACKIHKH_LAKNLCMMKGN_OFFSET UNITYSDK_OFFSET(0x1E4938C0)
#define OFEDACKIHKH_BIFIDOKCDFD_OFFSET UNITYSDK_OFFSET(0x1E493930)

namespace offsets {
struct OFEDACKIHKH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43210u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MAEAALKCPBD = 0x10u;
    static constexpr ::std::size_t kField_NNHMJHDHHJF = 0x18u;
    static constexpr ::std::size_t kField_KKDOEDNNJHN = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E493950u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x1E4934B0u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0x1E4936D0u;
    static constexpr ::std::uintptr_t kRva_NKAMMLNMKPC = 0x1E4935A0u;
    static constexpr ::std::uintptr_t kRva_GBKMJNCGNFJ = 0x1E4935F0u;
    static constexpr ::std::uintptr_t kRva_KDAFMJAMEOE = 0x1E493770u;
    static constexpr ::std::uintptr_t kRva_PGAMNBOGFBO = 0x1E4937E0u;
    static constexpr ::std::uintptr_t kRva_OJFJLILBKAM = 0x1E493850u;
    static constexpr ::std::uintptr_t kRva_LAKNLCMMKGN = 0x1E4938C0u;
    static constexpr ::std::uintptr_t kRva_BIFIDOKCDFD = 0x1E493930u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OFEDACKIHKH_TypeDefinitionIndex = 43210u;
#pragma pack(push, 1)
class OFEDACKIHKH : public ::Il2CppObject {
public:
    ::RPG::Client::AssetSystem::AssetOptConfig* MAEAALKCPBD; // 0x10
    ::UnityEngine::ThreadPriority NNHMJHDHHJF; // 0x18
    ::System::Int32 KKDOEDNNJHN; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E493950u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFEDACKIHKH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFEDACKIHKH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::BOPECJBFFNJ*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x1E4934B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::BOPECJBFFNJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFEDACKIHKH_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BOPECJBFFNJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFEDACKIHKH_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0x1E4936D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFEDACKIHKH_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFEDACKIHKH_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NKAMMLNMKPC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NKAMMLNMKPC { static constexpr ::std::uintptr_t rva = 0x1E4935A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKAMMLNMKPC"; using Fn = Fn_NKAMMLNMKPC; };
    ::System::Void NKAMMLNMKPC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFEDACKIHKH_NKAMMLNMKPC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFEDACKIHKH_NKAMMLNMKPC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GBKMJNCGNFJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GBKMJNCGNFJ { static constexpr ::std::uintptr_t rva = 0x1E4935F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GBKMJNCGNFJ"; using Fn = Fn_GBKMJNCGNFJ; };
    ::System::Void GBKMJNCGNFJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFEDACKIHKH_GBKMJNCGNFJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFEDACKIHKH_GBKMJNCGNFJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KDAFMJAMEOE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KDAFMJAMEOE { static constexpr ::std::uintptr_t rva = 0x1E493770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KDAFMJAMEOE"; using Fn = Fn_KDAFMJAMEOE; };
    ::System::Void KDAFMJAMEOE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFEDACKIHKH_KDAFMJAMEOE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFEDACKIHKH_KDAFMJAMEOE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PGAMNBOGFBO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PGAMNBOGFBO { static constexpr ::std::uintptr_t rva = 0x1E4937E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PGAMNBOGFBO"; using Fn = Fn_PGAMNBOGFBO; };
    ::System::Void PGAMNBOGFBO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFEDACKIHKH_PGAMNBOGFBO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFEDACKIHKH_PGAMNBOGFBO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJFJLILBKAM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OJFJLILBKAM { static constexpr ::std::uintptr_t rva = 0x1E493850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJFJLILBKAM"; using Fn = Fn_OJFJLILBKAM; };
    ::System::Void OJFJLILBKAM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFEDACKIHKH_OJFJLILBKAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFEDACKIHKH_OJFJLILBKAM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LAKNLCMMKGN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LAKNLCMMKGN { static constexpr ::std::uintptr_t rva = 0x1E4938C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LAKNLCMMKGN"; using Fn = Fn_LAKNLCMMKGN; };
    ::System::Void LAKNLCMMKGN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFEDACKIHKH_LAKNLCMMKGN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFEDACKIHKH_LAKNLCMMKGN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BIFIDOKCDFD = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_BIFIDOKCDFD { static constexpr ::std::uintptr_t rva = 0x1E493930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BIFIDOKCDFD"; using Fn = Fn_BIFIDOKCDFD; };
    ::System::Int32 BIFIDOKCDFD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFEDACKIHKH_BIFIDOKCDFD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFEDACKIHKH_BIFIDOKCDFD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OFEDACKIHKH) == 0x20, "OFEDACKIHKH size mismatch");
static_assert(offsetof(OFEDACKIHKH, MAEAALKCPBD) == 0x10, "OFEDACKIHKH.MAEAALKCPBD offset mismatch");
static_assert(offsetof(OFEDACKIHKH, NNHMJHDHHJF) == 0x18, "OFEDACKIHKH.NNHMJHDHHJF offset mismatch");
static_assert(offsetof(OFEDACKIHKH, KKDOEDNNJHN) == 0x1C, "OFEDACKIHKH.KKDOEDNNJHN offset mismatch");
UNITYSDK_DIAG_POP
