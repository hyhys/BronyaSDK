#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OCMFIOAJPLA_CTOR_OFFSET UNITYSDK_OFFSET(0xCE8EF10)
#define OCMFIOAJPLA_COMPARETO_OFFSET UNITYSDK_OFFSET(0xCE8EEA0)

namespace offsets {
struct OCMFIOAJPLA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66118u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CEMHBIPFIBC = 0x10u;
    static constexpr ::std::size_t kField_PPDAGPPKEJD = 0x18u;
    static constexpr ::std::size_t kField_LLDCHLHNADA = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCE8EF10u;
    static constexpr ::std::uintptr_t kRva_CompareTo = 0xCE8EEA0u;
    static constexpr int kSlot_CompareTo = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OCMFIOAJPLA_TypeDefinitionIndex = 66118u;
#pragma pack(push, 1)
class OCMFIOAJPLA : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* CEMHBIPFIBC; // 0x10
    ::System::UInt32 PPDAGPPKEJD; // 0x18
    ::System::UInt32 LLDCHLHNADA; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCE8EF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCMFIOAJPLA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCMFIOAJPLA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CompareTo = ::System::Int32 (*)(void*, ::OCMFIOAJPLA*, const ::MethodInfo*);
    struct Hook_CompareTo { static constexpr ::std::uintptr_t rva = 0xCE8EEA0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CompareTo"; using Fn = Fn_CompareTo; };
    ::System::Int32 CompareTo(::OCMFIOAJPLA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCMFIOAJPLA_COMPARETO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::OCMFIOAJPLA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCMFIOAJPLA_COMPARETO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CompareTo(::OCMFIOAJPLA* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OCMFIOAJPLA) == 0x20, "OCMFIOAJPLA size mismatch");
static_assert(offsetof(OCMFIOAJPLA, CEMHBIPFIBC) == 0x10, "OCMFIOAJPLA.CEMHBIPFIBC offset mismatch");
static_assert(offsetof(OCMFIOAJPLA, PPDAGPPKEJD) == 0x18, "OCMFIOAJPLA.PPDAGPPKEJD offset mismatch");
static_assert(offsetof(OCMFIOAJPLA, LLDCHLHNADA) == 0x1C, "OCMFIOAJPLA.LLDCHLHNADA offset mismatch");
UNITYSDK_DIAG_POP
