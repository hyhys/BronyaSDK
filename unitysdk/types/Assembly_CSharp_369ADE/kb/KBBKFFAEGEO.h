#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KBBKFFAEGEO_CTOR_OFFSET UNITYSDK_OFFSET(0xC255950)
#define KBBKFFAEGEO_NINHJDBHBDE_OFFSET UNITYSDK_OFFSET(0xC2554D0)
#define KBBKFFAEGEO_HFFPCELHKHK_OFFSET UNITYSDK_OFFSET(0xC255860)
#define KBBKFFAEGEO_KCADNHNCLKP_OFFSET UNITYSDK_OFFSET(0xC255590)

namespace offsets {
struct KBBKFFAEGEO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78564u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LJFGOENLCKD = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC255950u;
    static constexpr ::std::uintptr_t kRva_NINHJDBHBDE = 0xC2554D0u;
    static constexpr ::std::uintptr_t kRva_HFFPCELHKHK = 0xC255860u;
    static constexpr ::std::uintptr_t kRva_KCADNHNCLKP = 0xC255590u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KBBKFFAEGEO_TypeDefinitionIndex = 78564u;
#pragma pack(push, 1)
class KBBKFFAEGEO : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::ACOIJGAHAHK*>* LJFGOENLCKD; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC255950u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBBKFFAEGEO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBBKFFAEGEO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NINHJDBHBDE = ::ACOIJGAHAHK* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_NINHJDBHBDE { static constexpr ::std::uintptr_t rva = 0xC2554D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NINHJDBHBDE"; using Fn = Fn_NINHJDBHBDE; };
    ::ACOIJGAHAHK* NINHJDBHBDE(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBBKFFAEGEO_NINHJDBHBDE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ACOIJGAHAHK* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBBKFFAEGEO_NINHJDBHBDE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HFFPCELHKHK = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_HFFPCELHKHK { static constexpr ::std::uintptr_t rva = 0xC255860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFFPCELHKHK"; using Fn = Fn_HFFPCELHKHK; };
    ::Il2CppObject* HFFPCELHKHK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBBKFFAEGEO_HFFPCELHKHK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBBKFFAEGEO_HFFPCELHKHK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KCADNHNCLKP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KCADNHNCLKP { static constexpr ::std::uintptr_t rva = 0xC255590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KCADNHNCLKP"; using Fn = Fn_KCADNHNCLKP; };
    ::System::Void KCADNHNCLKP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBBKFFAEGEO_KCADNHNCLKP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBBKFFAEGEO_KCADNHNCLKP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KBBKFFAEGEO) == 0x18, "KBBKFFAEGEO size mismatch");
static_assert(offsetof(KBBKFFAEGEO, LJFGOENLCKD) == 0x10, "KBBKFFAEGEO.LJFGOENLCKD offset mismatch");
UNITYSDK_DIAG_POP
