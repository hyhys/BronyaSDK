#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"

#define HLGELEEENMC_CTOR_OFFSET UNITYSDK_OFFSET(0x17835EF0)
#define HLGELEEENMC_ONBIND_OFFSET UNITYSDK_OFFSET(0x17835D90)
#define HLGELEEENMC_PDFDIGFKPDO_OFFSET UNITYSDK_OFFSET(0x17835E80)

namespace offsets {
struct HLGELEEENMC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74483u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GHGAKNDLKGM = 0x68u;
    static constexpr ::std::size_t kField_NLOFDELKDOI = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17835EF0u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0x17835D90u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_PDFDIGFKPDO = 0x17835E80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HLGELEEENMC_TypeDefinitionIndex = 74483u;
#pragma pack(push, 1)
class HLGELEEENMC : public ::FMPCODLIOLG {
public:
    ::UnityEngine::Transform* GHGAKNDLKGM; // 0x68
    ::UnityEngine::Transform* NLOFDELKDOI; // 0x70
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17835EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLGELEEENMC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLGELEEENMC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0x17835D90u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLGELEEENMC_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLGELEEENMC_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_PDFDIGFKPDO = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PDFDIGFKPDO { static constexpr ::std::uintptr_t rva = 0x17835E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PDFDIGFKPDO"; using Fn = Fn_PDFDIGFKPDO; };
    ::System::Void PDFDIGFKPDO(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLGELEEENMC_PDFDIGFKPDO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLGELEEENMC_PDFDIGFKPDO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HLGELEEENMC) == 0x78, "HLGELEEENMC size mismatch");
static_assert(offsetof(HLGELEEENMC, GHGAKNDLKGM) == 0x68, "HLGELEEENMC.GHGAKNDLKGM offset mismatch");
static_assert(offsetof(HLGELEEENMC, NLOFDELKDOI) == 0x70, "HLGELEEENMC.NLOFDELKDOI offset mismatch");
UNITYSDK_DIAG_POP
