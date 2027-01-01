#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ff/FFPAFGCOKHK.h"

#define MDDLEAPOIKM_CTOR_OFFSET UNITYSDK_OFFSET(0xC8CD980)
#define MDDLEAPOIKM_DAMDMJJKLON_OFFSET UNITYSDK_OFFSET(0xC8CD7D0)
#define MDDLEAPOIKM_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xC8CD860)

namespace offsets {
struct MDDLEAPOIKM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77592u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DKOFFPPGEFI = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC8CD980u;
    static constexpr ::std::uintptr_t kRva_DAMDMJJKLON = 0xC8CD7D0u;
    static constexpr int kSlot_DAMDMJJKLON = 7;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xC8CD860u;
    static constexpr int kSlot_JLANKNHFKCN = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MDDLEAPOIKM_TypeDefinitionIndex = 77592u;
#pragma pack(push, 1)
class MDDLEAPOIKM : public ::FFPAFGCOKHK {
public:
    ::System::Single DKOFFPPGEFI; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC8CD980u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDDLEAPOIKM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDDLEAPOIKM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DAMDMJJKLON = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DAMDMJJKLON { static constexpr ::std::uintptr_t rva = 0xC8CD7D0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "DAMDMJJKLON"; using Fn = Fn_DAMDMJJKLON; };
    ::System::Void DAMDMJJKLON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDDLEAPOIKM_DAMDMJJKLON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDDLEAPOIKM_DAMDMJJKLON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DAMDMJJKLON() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xC8CD860u; static constexpr int slot = 6; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDDLEAPOIKM_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDDLEAPOIKM_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JLANKNHFKCN(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MDDLEAPOIKM) == 0x48, "MDDLEAPOIKM size mismatch");
static_assert(offsetof(MDDLEAPOIKM, DKOFFPPGEFI) == 0x40, "MDDLEAPOIKM.DKOFFPPGEFI offset mismatch");
UNITYSDK_DIAG_POP
