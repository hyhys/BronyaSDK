#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GPPAJJILOHB_MGMFIHKACAJ_CTOR_OFFSET UNITYSDK_OFFSET(0x17616820)
#define GPPAJJILOHB_MGMFIHKACAJ_CLEAR_OFFSET UNITYSDK_OFFSET(0x176167D0)

namespace offsets {
struct GPPAJJILOHB__MGMFIHKACAJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63380u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ABAINBONPEP = 0x10u;
    static constexpr ::std::size_t kField_MPLADBKEPNC = 0x18u;
    static constexpr ::std::size_t kField_OECIKCPBBOE = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17616820u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x176167D0u;
    static constexpr int kSlot_Clear = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GPPAJJILOHB__MGMFIHKACAJ_TypeDefinitionIndex = 63380u;
#pragma pack(push, 1)
class GPPAJJILOHB__MGMFIHKACAJ : public ::Il2CppObject {
public:
    ::RPG::GameCore::TimeRewindMaterialOverlayConfig* ABAINBONPEP; // 0x10
    ::System::Single MPLADBKEPNC; // 0x18
    ::System::Single OECIKCPBBOE; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17616820u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPPAJJILOHB_MGMFIHKACAJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPPAJJILOHB_MGMFIHKACAJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x176167D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPPAJJILOHB_MGMFIHKACAJ_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPPAJJILOHB_MGMFIHKACAJ_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GPPAJJILOHB__MGMFIHKACAJ) == 0x20, "GPPAJJILOHB__MGMFIHKACAJ size mismatch");
static_assert(offsetof(GPPAJJILOHB__MGMFIHKACAJ, ABAINBONPEP) == 0x10, "GPPAJJILOHB__MGMFIHKACAJ.ABAINBONPEP offset mismatch");
static_assert(offsetof(GPPAJJILOHB__MGMFIHKACAJ, MPLADBKEPNC) == 0x18, "GPPAJJILOHB__MGMFIHKACAJ.MPLADBKEPNC offset mismatch");
static_assert(offsetof(GPPAJJILOHB__MGMFIHKACAJ, OECIKCPBBOE) == 0x1C, "GPPAJJILOHB__MGMFIHKACAJ.OECIKCPBBOE offset mismatch");
UNITYSDK_DIAG_POP
