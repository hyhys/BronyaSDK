#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FCOEMCEDLNL_CTOR_OFFSET UNITYSDK_OFFSET(0x1FDE6880)
#define FCOEMCEDLNL_NOOKHODLNNM_OFFSET UNITYSDK_OFFSET(0x1FDE6550)
#define FCOEMCEDLNL_AHCNMIFLNOH_OFFSET UNITYSDK_OFFSET(0x1FDE6630)
#define FCOEMCEDLNL_PAFCMAMJENB_OFFSET UNITYSDK_OFFSET(0x1FDE67C0)

namespace offsets {
struct FCOEMCEDLNL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6356u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MGAKNNMFPFA = 0x10u;
    static constexpr ::std::size_t kField_PECPBEOHOJC = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FDE6880u;
    static constexpr ::std::uintptr_t kRva_NOOKHODLNNM = 0x1FDE6550u;
    static constexpr ::std::uintptr_t kRva_AHCNMIFLNOH = 0x1FDE6630u;
    static constexpr ::std::uintptr_t kRva_PAFCMAMJENB = 0x1FDE67C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FCOEMCEDLNL_TypeDefinitionIndex = 6356u;
#pragma pack(push, 1)
class FCOEMCEDLNL : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Byte>* MGAKNNMFPFA; // 0x10
    ::System::Int32 PECPBEOHOJC; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FDE6880u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCOEMCEDLNL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCOEMCEDLNL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NOOKHODLNNM = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_NOOKHODLNNM { static constexpr ::std::uintptr_t rva = 0x1FDE6550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NOOKHODLNNM"; using Fn = Fn_NOOKHODLNNM; };
    ::System::Boolean NOOKHODLNNM(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCOEMCEDLNL_NOOKHODLNNM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCOEMCEDLNL_NOOKHODLNNM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AHCNMIFLNOH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AHCNMIFLNOH { static constexpr ::std::uintptr_t rva = 0x1FDE6630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AHCNMIFLNOH"; using Fn = Fn_AHCNMIFLNOH; };
    ::System::Void AHCNMIFLNOH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCOEMCEDLNL_AHCNMIFLNOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCOEMCEDLNL_AHCNMIFLNOH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PAFCMAMJENB = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_PAFCMAMJENB { static constexpr ::std::uintptr_t rva = 0x1FDE67C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAFCMAMJENB"; using Fn = Fn_PAFCMAMJENB; };
    ::System::Boolean PAFCMAMJENB(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCOEMCEDLNL_PAFCMAMJENB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCOEMCEDLNL_PAFCMAMJENB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FCOEMCEDLNL) == 0x20, "FCOEMCEDLNL size mismatch");
static_assert(offsetof(FCOEMCEDLNL, MGAKNNMFPFA) == 0x10, "FCOEMCEDLNL.MGAKNNMFPFA offset mismatch");
static_assert(offsetof(FCOEMCEDLNL, PECPBEOHOJC) == 0x18, "FCOEMCEDLNL.PECPBEOHOJC offset mismatch");
UNITYSDK_DIAG_POP
