#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MNJFHFEFFGF_CTOR_OFFSET UNITYSDK_OFFSET(0x1E93FED0)
#define MNJFHFEFFGF_CLEAR_OFFSET UNITYSDK_OFFSET(0x1E93FE80)

namespace offsets {
struct MNJFHFEFFGF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45155u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EABKOHGCHFP = 0x10u;
    static constexpr ::std::size_t kField_BPAPBAFOMCH = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E93FED0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1E93FE80u;
    static constexpr int kSlot_Clear = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MNJFHFEFFGF_TypeDefinitionIndex = 45155u;
#pragma pack(push, 1)
class MNJFHFEFFGF : public ::Il2CppObject {
public:
    ::RPG::GameCore::FiveDimCrystalConfig* EABKOHGCHFP; // 0x10
    ::std::uint8_t BPAPBAFOMCH[0x48]; // 0x18 (opaque: MGHOGONCDLM)
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E93FED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNJFHFEFFGF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNJFHFEFFGF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1E93FE80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNJFHFEFFGF_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNJFHFEFFGF_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MNJFHFEFFGF) == 0x60, "MNJFHFEFFGF size mismatch");
static_assert(offsetof(MNJFHFEFFGF, EABKOHGCHFP) == 0x10, "MNJFHFEFFGF.EABKOHGCHFP offset mismatch");
static_assert(offsetof(MNJFHFEFFGF, BPAPBAFOMCH) == 0x18, "MNJFHFEFFGF.BPAPBAFOMCH offset mismatch");
UNITYSDK_DIAG_POP
