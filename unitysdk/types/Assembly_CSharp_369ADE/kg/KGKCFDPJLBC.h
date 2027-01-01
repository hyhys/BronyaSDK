#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightGameModifier.h"

#define KGKCFDPJLBC_CTOR_OFFSET UNITYSDK_OFFSET(0xC372AD0)
#define KGKCFDPJLBC_UPDATE_OFFSET UNITYSDK_OFFSET(0xC372AE0)
#define KGKCFDPJLBC_KIABKDHANGN_OFFSET UNITYSDK_OFFSET(0xC372B30)
#define KGKCFDPJLBC_PLGMGJFBIBF_OFFSET UNITYSDK_OFFSET(0xC372BD0)
#define KGKCFDPJLBC_ILFCOLOIBEM_OFFSET UNITYSDK_OFFSET(0xC372C70)

namespace offsets {
struct KGKCFDPJLBC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67807u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC372AD0u;
    static constexpr ::std::uintptr_t kRva_Update = 0xC372AE0u;
    static constexpr int kSlot_Update = 4;
    static constexpr ::std::uintptr_t kRva_KIABKDHANGN = 0xC372B30u;
    static constexpr ::std::uintptr_t kRva_PLGMGJFBIBF = 0xC372BD0u;
    static constexpr ::std::uintptr_t kRva_ILFCOLOIBEM = 0xC372C70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KGKCFDPJLBC_TypeDefinitionIndex = 67807u;
#pragma pack(push, 1)
class KGKCFDPJLBC : public ::RPG::Client::GridFightGameModifier {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NJKFOJJDGGG*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC372AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NJKFOJJDGGG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGKCFDPJLBC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NJKFOJJDGGG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGKCFDPJLBC_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, ::NJKFOJJDGGG*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xC372AE0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(::NJKFOJJDGGG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGKCFDPJLBC_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NJKFOJJDGGG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGKCFDPJLBC_UPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Update(::NJKFOJJDGGG* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_KIABKDHANGN = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_KIABKDHANGN { static constexpr ::std::uintptr_t rva = 0xC372B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KIABKDHANGN"; using Fn = Fn_KIABKDHANGN; };
    ::System::UInt32 KIABKDHANGN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGKCFDPJLBC_KIABKDHANGN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGKCFDPJLBC_KIABKDHANGN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PLGMGJFBIBF = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_PLGMGJFBIBF { static constexpr ::std::uintptr_t rva = 0xC372BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PLGMGJFBIBF"; using Fn = Fn_PLGMGJFBIBF; };
    ::System::UInt32 PLGMGJFBIBF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGKCFDPJLBC_PLGMGJFBIBF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGKCFDPJLBC_PLGMGJFBIBF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ILFCOLOIBEM = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_ILFCOLOIBEM { static constexpr ::std::uintptr_t rva = 0xC372C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ILFCOLOIBEM"; using Fn = Fn_ILFCOLOIBEM; };
    ::System::UInt32 ILFCOLOIBEM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGKCFDPJLBC_ILFCOLOIBEM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGKCFDPJLBC_ILFCOLOIBEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KGKCFDPJLBC) == 0x28, "KGKCFDPJLBC size mismatch");
UNITYSDK_DIAG_POP
