#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hm/HMJGCFJMEAH.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ki/KIFCLJJAOFJ.h"

#define PGFHFMJNOHD_CTOR_OFFSET UNITYSDK_OFFSET(0xD3559C0)
#define PGFHFMJNOHD_DAMDMJJKLON_OFFSET UNITYSDK_OFFSET(0xD355610)
#define PGFHFMJNOHD_PLCNHMDHPLH_OFFSET UNITYSDK_OFFSET(0xD3556B0)
#define PGFHFMJNOHD_PLCNHMDHPLH_OFFSET_2 UNITYSDK_OFFSET(0xD355950)

namespace offsets {
struct PGFHFMJNOHD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56436u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CAJGEBFJHAL = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD3559C0u;
    static constexpr ::std::uintptr_t kRva_DAMDMJJKLON = 0xD355610u;
    static constexpr int kSlot_DAMDMJJKLON = 8;
    static constexpr ::std::uintptr_t kRva_PLCNHMDHPLH = 0xD3556B0u;
    static constexpr ::std::uintptr_t kRva_PLCNHMDHPLH_2 = 0xD355950u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PGFHFMJNOHD_TypeDefinitionIndex = 56436u;
#pragma pack(push, 1)
class PGFHFMJNOHD : public ::KIFCLJJAOFJ {
public:
    ::KCMGAIFFBPL* CAJGEBFJHAL; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD3559C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGFHFMJNOHD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGFHFMJNOHD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DAMDMJJKLON = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DAMDMJJKLON { static constexpr ::std::uintptr_t rva = 0xD355610u; static constexpr int slot = 8; static constexpr ::std::string_view name = "DAMDMJJKLON"; using Fn = Fn_DAMDMJJKLON; };
    ::System::Void DAMDMJJKLON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGFHFMJNOHD_DAMDMJJKLON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGFHFMJNOHD_DAMDMJJKLON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DAMDMJJKLON() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_PLCNHMDHPLH = ::System::Void (*)(void*, ::HMJGCFJMEAH, const ::MethodInfo*);
    struct Hook_PLCNHMDHPLH { static constexpr ::std::uintptr_t rva = 0xD3556B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PLCNHMDHPLH"; using Fn = Fn_PLCNHMDHPLH; };
    ::System::Void PLCNHMDHPLH(::HMJGCFJMEAH a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGFHFMJNOHD_PLCNHMDHPLH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HMJGCFJMEAH, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGFHFMJNOHD_PLCNHMDHPLH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PLCNHMDHPLH_2 = ::System::Void (*)(void*, ::KCMGAIFFBPL*, const ::MethodInfo*);
    struct Hook_PLCNHMDHPLH_2 { static constexpr ::std::uintptr_t rva = 0xD355950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PLCNHMDHPLH"; using Fn = Fn_PLCNHMDHPLH_2; };
    ::System::Void PLCNHMDHPLH_2(::KCMGAIFFBPL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGFHFMJNOHD_PLCNHMDHPLH_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KCMGAIFFBPL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGFHFMJNOHD_PLCNHMDHPLH_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PGFHFMJNOHD) == 0x28, "PGFHFMJNOHD size mismatch");
static_assert(offsetof(PGFHFMJNOHD, CAJGEBFJHAL) == 0x20, "PGFHFMJNOHD.CAJGEBFJHAL offset mismatch");
UNITYSDK_DIAG_POP
