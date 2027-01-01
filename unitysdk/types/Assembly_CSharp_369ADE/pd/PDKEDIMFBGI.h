#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PDKEDIMFBGI_CTOR_OFFSET UNITYSDK_OFFSET(0xD16FBA0)
#define PDKEDIMFBGI_HDILBJHMBMF_OFFSET UNITYSDK_OFFSET(0xD16F690)
#define PDKEDIMFBGI_LCKGCJLDOHL_OFFSET UNITYSDK_OFFSET(0xD16F770)
#define PDKEDIMFBGI_NKMINGBFCKM_OFFSET UNITYSDK_OFFSET(0xD16FA40)

namespace offsets {
struct PDKEDIMFBGI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69312u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD16FBA0u;
    static constexpr ::std::uintptr_t kRva_HDILBJHMBMF = 0xD16F690u;
    static constexpr int kSlot_HDILBJHMBMF = 4;
    static constexpr ::std::uintptr_t kRva_LCKGCJLDOHL = 0xD16F770u;
    static constexpr ::std::uintptr_t kRva_NKMINGBFCKM = 0xD16FA40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PDKEDIMFBGI_TypeDefinitionIndex = 69312u;
#pragma pack(push, 1)
class PDKEDIMFBGI : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD16FBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDKEDIMFBGI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDKEDIMFBGI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HDILBJHMBMF = ::System::Boolean (*)(void*, ::RPG::Client::MainMissionData*, const ::MethodInfo*);
    struct Hook_HDILBJHMBMF { static constexpr ::std::uintptr_t rva = 0xD16F690u; static constexpr int slot = 4; static constexpr ::std::string_view name = "HDILBJHMBMF"; using Fn = Fn_HDILBJHMBMF; };
    ::System::Boolean HDILBJHMBMF(::RPG::Client::MainMissionData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDKEDIMFBGI_HDILBJHMBMF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::MainMissionData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDKEDIMFBGI_HDILBJHMBMF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_HDILBJHMBMF(::RPG::Client::MainMissionData* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_LCKGCJLDOHL = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_LCKGCJLDOHL { static constexpr ::std::uintptr_t rva = 0xD16F770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCKGCJLDOHL"; using Fn = Fn_LCKGCJLDOHL; };
    ::System::Boolean LCKGCJLDOHL(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDKEDIMFBGI_LCKGCJLDOHL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDKEDIMFBGI_LCKGCJLDOHL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NKMINGBFCKM = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_NKMINGBFCKM { static constexpr ::std::uintptr_t rva = 0xD16FA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKMINGBFCKM"; using Fn = Fn_NKMINGBFCKM; };
    ::System::Boolean NKMINGBFCKM(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDKEDIMFBGI_NKMINGBFCKM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDKEDIMFBGI_NKMINGBFCKM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PDKEDIMFBGI) == 0x10, "PDKEDIMFBGI size mismatch");
UNITYSDK_DIAG_POP
