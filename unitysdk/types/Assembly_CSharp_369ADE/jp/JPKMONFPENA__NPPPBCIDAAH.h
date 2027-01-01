#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JPKMONFPENA_NPPPBCIDAAH_CTOR_OFFSET UNITYSDK_OFFSET(0xC1E7870)
#define JPKMONFPENA_NPPPBCIDAAH_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC1E79A0)

namespace offsets {
struct JPKMONFPENA__NPPPBCIDAAH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52027u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PGMIOKKLHIE = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC1E7870u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC1E79A0u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JPKMONFPENA__NPPPBCIDAAH_TypeDefinitionIndex = 52027u;
#pragma pack(push, 1)
class JPKMONFPENA__NPPPBCIDAAH : public ::Il2CppObject {
public:
    ::RPG::Client::MonoRemainTimer* PGMIOKKLHIE; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::MonoRemainTimer*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC1E7870u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::MonoRemainTimer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPKMONFPENA_NPPPBCIDAAH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoRemainTimer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPKMONFPENA_NPPPBCIDAAH_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC1E79A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPKMONFPENA_NPPPBCIDAAH_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPKMONFPENA_NPPPBCIDAAH_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JPKMONFPENA__NPPPBCIDAAH) == 0x18, "JPKMONFPENA__NPPPBCIDAAH size mismatch");
static_assert(offsetof(JPKMONFPENA__NPPPBCIDAAH, PGMIOKKLHIE) == 0x10, "JPKMONFPENA__NPPPBCIDAAH.PGMIOKKLHIE offset mismatch");
UNITYSDK_DIAG_POP
