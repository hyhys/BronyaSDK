#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GKLHNHFCDBL_MHGCFPMJDPE_CTOR_OFFSET UNITYSDK_OFFSET(0x1753FAE0)
#define GKLHNHFCDBL_MHGCFPMJDPE_HIDEJDELEEB_OFFSET UNITYSDK_OFFSET(0x1753F9C0)
#define GKLHNHFCDBL_MHGCFPMJDPE_PEFLJDOKOIL_OFFSET UNITYSDK_OFFSET(0x1753FA20)

namespace offsets {
struct GKLHNHFCDBL__MHGCFPMJDPE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70926u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Others = 0x10u;
    static constexpr ::std::size_t kField_First = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1753FAE0u;
    static constexpr ::std::uintptr_t kRva_HIDEJDELEEB = 0x1753F9C0u;
    static constexpr ::std::uintptr_t kRva_PEFLJDOKOIL = 0x1753FA20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GKLHNHFCDBL__MHGCFPMJDPE_TypeDefinitionIndex = 70926u;
#pragma pack(push, 1)
class GKLHNHFCDBL__MHGCFPMJDPE : public ::Il2CppObject {
public:
    ::Il2CppArray<::GKLHNHFCDBL__HFCHEPAGNFC*>* Others; // 0x10
    ::GKLHNHFCDBL__HFCHEPAGNFC* First; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1753FAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKLHNHFCDBL_MHGCFPMJDPE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKLHNHFCDBL_MHGCFPMJDPE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HIDEJDELEEB = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_HIDEJDELEEB { static constexpr ::std::uintptr_t rva = 0x1753F9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HIDEJDELEEB"; using Fn = Fn_HIDEJDELEEB; };
    ::System::Int32 HIDEJDELEEB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKLHNHFCDBL_MHGCFPMJDPE_HIDEJDELEEB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKLHNHFCDBL_MHGCFPMJDPE_HIDEJDELEEB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PEFLJDOKOIL = ::GKLHNHFCDBL__HFCHEPAGNFC* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_PEFLJDOKOIL { static constexpr ::std::uintptr_t rva = 0x1753FA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PEFLJDOKOIL"; using Fn = Fn_PEFLJDOKOIL; };
    ::GKLHNHFCDBL__HFCHEPAGNFC* PEFLJDOKOIL(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKLHNHFCDBL_MHGCFPMJDPE_PEFLJDOKOIL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GKLHNHFCDBL__HFCHEPAGNFC* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKLHNHFCDBL_MHGCFPMJDPE_PEFLJDOKOIL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GKLHNHFCDBL__MHGCFPMJDPE) == 0x20, "GKLHNHFCDBL__MHGCFPMJDPE size mismatch");
static_assert(offsetof(GKLHNHFCDBL__MHGCFPMJDPE, Others) == 0x10, "GKLHNHFCDBL__MHGCFPMJDPE.Others offset mismatch");
static_assert(offsetof(GKLHNHFCDBL__MHGCFPMJDPE, First) == 0x18, "GKLHNHFCDBL__MHGCFPMJDPE.First offset mismatch");
UNITYSDK_DIAG_POP
