#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ILLIGDNCEPB_CTOR_OFFSET UNITYSDK_OFFSET(0xBE77A30)
#define ILLIGDNCEPB_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xBE778C0)
#define ILLIGDNCEPB_DIOEAJEHHND_OFFSET UNITYSDK_OFFSET(0xBE77AE0)
#define ILLIGDNCEPB_POKADPBNMDC_OFFSET UNITYSDK_OFFSET(0xBE77B30)
#define ILLIGDNCEPB_OFODEKABIPD_OFFSET UNITYSDK_OFFSET(0xBE77D90)
#define ILLIGDNCEPB_KFKOJKEAAOC_OFFSET UNITYSDK_OFFSET(0xBE77EB0)
#define ILLIGDNCEPB_FPMKPHFKANN_OFFSET UNITYSDK_OFFSET(0xBE78170)
#define ILLIGDNCEPB_GAAELMFOCEH_OFFSET UNITYSDK_OFFSET(0xBE784B0)

namespace offsets {
struct ILLIGDNCEPB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69156u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NHIKAMIAKFA = 0x10u;
    static constexpr ::std::size_t kField_MBAAKPLLCBP = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBE77A30u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xBE778C0u;
    static constexpr ::std::uintptr_t kRva_DIOEAJEHHND = 0xBE77AE0u;
    static constexpr ::std::uintptr_t kRva_POKADPBNMDC = 0xBE77B30u;
    static constexpr ::std::uintptr_t kRva_OFODEKABIPD = 0xBE77D90u;
    static constexpr ::std::uintptr_t kRva_KFKOJKEAAOC = 0xBE77EB0u;
    static constexpr ::std::uintptr_t kRva_FPMKPHFKANN = 0xBE78170u;
    static constexpr ::std::uintptr_t kRva_GAAELMFOCEH = 0xBE784B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ILLIGDNCEPB_TypeDefinitionIndex = 69156u;
#pragma pack(push, 1)
class ILLIGDNCEPB : public ::Il2CppObject {
public:
    ::Il2CppObject* NHIKAMIAKFA; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::MHNMKHAPAHM*>* MBAAKPLLCBP; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBE77A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILLIGDNCEPB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILLIGDNCEPB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::ILLIGDNCEPB* (*)(const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xBE778C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::ILLIGDNCEPB* BPLPBPMEODA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILLIGDNCEPB_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ILLIGDNCEPB* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILLIGDNCEPB_BPLPBPMEODA_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_DIOEAJEHHND = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DIOEAJEHHND { static constexpr ::std::uintptr_t rva = 0xBE77AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIOEAJEHHND"; using Fn = Fn_DIOEAJEHHND; };
    ::System::Void DIOEAJEHHND(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILLIGDNCEPB_DIOEAJEHHND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILLIGDNCEPB_DIOEAJEHHND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_POKADPBNMDC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_POKADPBNMDC { static constexpr ::std::uintptr_t rva = 0xBE77B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "POKADPBNMDC"; using Fn = Fn_POKADPBNMDC; };
    ::System::Void POKADPBNMDC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILLIGDNCEPB_POKADPBNMDC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILLIGDNCEPB_POKADPBNMDC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OFODEKABIPD = ::MHNMKHAPAHM* (*)(void*, const ::MethodInfo*);
    struct Hook_OFODEKABIPD { static constexpr ::std::uintptr_t rva = 0xBE77D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OFODEKABIPD"; using Fn = Fn_OFODEKABIPD; };
    ::MHNMKHAPAHM* OFODEKABIPD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILLIGDNCEPB_OFODEKABIPD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MHNMKHAPAHM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILLIGDNCEPB_OFODEKABIPD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KFKOJKEAAOC = ::Il2CppList<::MHNMKHAPAHM*>* (*)(void*, const ::MethodInfo*);
    struct Hook_KFKOJKEAAOC { static constexpr ::std::uintptr_t rva = 0xBE77EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KFKOJKEAAOC"; using Fn = Fn_KFKOJKEAAOC; };
    ::Il2CppList<::MHNMKHAPAHM*>* KFKOJKEAAOC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILLIGDNCEPB_KFKOJKEAAOC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::MHNMKHAPAHM*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILLIGDNCEPB_KFKOJKEAAOC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FPMKPHFKANN = ::MHNMKHAPAHM* (*)(::Il2CppList<::MHNMKHAPAHM*>*, const ::MethodInfo*);
    struct Hook_FPMKPHFKANN { static constexpr ::std::uintptr_t rva = 0xBE78170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FPMKPHFKANN"; using Fn = Fn_FPMKPHFKANN; };
    static ::MHNMKHAPAHM* FPMKPHFKANN(::Il2CppList<::MHNMKHAPAHM*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILLIGDNCEPB_FPMKPHFKANN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MHNMKHAPAHM* (*)(::Il2CppList<::MHNMKHAPAHM*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILLIGDNCEPB_FPMKPHFKANN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GAAELMFOCEH = ::System::Void (*)(void*, ::MHNMKHAPAHM*, const ::MethodInfo*);
    struct Hook_GAAELMFOCEH { static constexpr ::std::uintptr_t rva = 0xBE784B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GAAELMFOCEH"; using Fn = Fn_GAAELMFOCEH; };
    ::System::Void GAAELMFOCEH(::MHNMKHAPAHM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILLIGDNCEPB_GAAELMFOCEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MHNMKHAPAHM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILLIGDNCEPB_GAAELMFOCEH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ILLIGDNCEPB) == 0x20, "ILLIGDNCEPB size mismatch");
static_assert(offsetof(ILLIGDNCEPB, NHIKAMIAKFA) == 0x10, "ILLIGDNCEPB.NHIKAMIAKFA offset mismatch");
static_assert(offsetof(ILLIGDNCEPB, MBAAKPLLCBP) == 0x18, "ILLIGDNCEPB.MBAAKPLLCBP offset mismatch");
UNITYSDK_DIAG_POP
