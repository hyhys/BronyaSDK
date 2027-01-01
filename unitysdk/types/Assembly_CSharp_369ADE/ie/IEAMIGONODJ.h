#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cl/CloudUIBattlePosRegion.h"

#define IEAMIGONODJ_CTOR_OFFSET UNITYSDK_OFFSET(0x179DA180)
#define IEAMIGONODJ_DNLHBKDMIHI_OFFSET UNITYSDK_OFFSET(0x179D9960)
#define IEAMIGONODJ_OOGADPGOAIK_OFFSET UNITYSDK_OFFSET(0x179DA0B0)

namespace offsets {
struct IEAMIGONODJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62280u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LOJFDBJKOEB = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x179DA180u;
    static constexpr ::std::uintptr_t kRva_DNLHBKDMIHI = 0x179D9960u;
    static constexpr int kSlot_DNLHBKDMIHI = 4;
    static constexpr ::std::uintptr_t kRva_OOGADPGOAIK = 0x179DA0B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IEAMIGONODJ_TypeDefinitionIndex = 62280u;
#pragma pack(push, 1)
class IEAMIGONODJ : public ::Il2CppObject {
public:
    ::RPG::Client::CloudUIBattlePosRegion LOJFDBJKOEB; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x179DA180u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEAMIGONODJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEAMIGONODJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DNLHBKDMIHI = ::Il2CppList<::GLDAMFHLMPM__EOOPBLIIPGP*>* (*)(void*, ::RPG::Client::CloudUIPosReporterMono*, const ::MethodInfo*);
    struct Hook_DNLHBKDMIHI { static constexpr ::std::uintptr_t rva = 0x179D9960u; static constexpr int slot = 4; static constexpr ::std::string_view name = "DNLHBKDMIHI"; using Fn = Fn_DNLHBKDMIHI; };
    ::Il2CppList<::GLDAMFHLMPM__EOOPBLIIPGP*>* DNLHBKDMIHI(::RPG::Client::CloudUIPosReporterMono* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEAMIGONODJ_DNLHBKDMIHI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::GLDAMFHLMPM__EOOPBLIIPGP*>* (*)(void*, ::RPG::Client::CloudUIPosReporterMono*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEAMIGONODJ_DNLHBKDMIHI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppList<::GLDAMFHLMPM__EOOPBLIIPGP*>* CallVirtual_DNLHBKDMIHI(::RPG::Client::CloudUIPosReporterMono* a1) {
        return ::unitysdk::invoke_virtual<::Il2CppList<::GLDAMFHLMPM__EOOPBLIIPGP*>*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_OOGADPGOAIK = ::MMHPBKNKBGP* (*)(void*, const ::MethodInfo*);
    struct Hook_OOGADPGOAIK { static constexpr ::std::uintptr_t rva = 0x179DA0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OOGADPGOAIK"; using Fn = Fn_OOGADPGOAIK; };
    ::MMHPBKNKBGP* OOGADPGOAIK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEAMIGONODJ_OOGADPGOAIK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MMHPBKNKBGP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEAMIGONODJ_OOGADPGOAIK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IEAMIGONODJ) == 0x18, "IEAMIGONODJ size mismatch");
static_assert(offsetof(IEAMIGONODJ, LOJFDBJKOEB) == 0x10, "IEAMIGONODJ.LOJFDBJKOEB offset mismatch");
UNITYSDK_DIAG_POP
