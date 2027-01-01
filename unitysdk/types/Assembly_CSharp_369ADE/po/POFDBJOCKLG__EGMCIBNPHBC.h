#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/qi/QingQueEnergyBarIconType.h"

#define POFDBJOCKLG_EGMCIBNPHBC_COMPARETO_OFFSET UNITYSDK_OFFSET(0xEF1D0)

namespace offsets {
struct POFDBJOCKLG__EGMCIBNPHBC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57603u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MJPKBIGCFOM = 0x0u;
    static constexpr ::std::size_t kField_HCDEOKNIGKG = 0x4u;
    static constexpr ::std::uintptr_t kRva_CompareTo = 0xEF1D0u;
    static constexpr int kSlot_CompareTo = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t POFDBJOCKLG__EGMCIBNPHBC_TypeDefinitionIndex = 57603u;
#pragma pack(push, 1)
struct POFDBJOCKLG__EGMCIBNPHBC {
    ::RPG::Client::QingQueEnergyBarIconType MJPKBIGCFOM; // 0x0
    ::System::Int32 HCDEOKNIGKG; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_CompareTo = ::System::Int32 (*)(void*, ::POFDBJOCKLG__EGMCIBNPHBC, const ::MethodInfo*);
    struct Hook_CompareTo { static constexpr ::std::uintptr_t rva = 0xEF1D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CompareTo"; using Fn = Fn_CompareTo; };
    ::System::Int32 CompareTo(::POFDBJOCKLG__EGMCIBNPHBC a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POFDBJOCKLG_EGMCIBNPHBC_COMPARETO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::POFDBJOCKLG__EGMCIBNPHBC, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POFDBJOCKLG_EGMCIBNPHBC_COMPARETO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CompareTo(::POFDBJOCKLG__EGMCIBNPHBC a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(POFDBJOCKLG__EGMCIBNPHBC) == 0x8, "POFDBJOCKLG__EGMCIBNPHBC size mismatch");
static_assert(offsetof(POFDBJOCKLG__EGMCIBNPHBC, MJPKBIGCFOM) == 0x0, "POFDBJOCKLG__EGMCIBNPHBC.MJPKBIGCFOM offset mismatch");
static_assert(offsetof(POFDBJOCKLG__EGMCIBNPHBC, HCDEOKNIGKG) == 0x4, "POFDBJOCKLG__EGMCIBNPHBC.HCDEOKNIGKG offset mismatch");
UNITYSDK_DIAG_POP
