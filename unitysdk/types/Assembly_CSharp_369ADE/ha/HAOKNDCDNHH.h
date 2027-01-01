#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ff/FFPAFGCOKHK.h"

#define HAOKNDCDNHH_CTOR_OFFSET UNITYSDK_OFFSET(0x17643CF0)
#define HAOKNDCDNHH_DAMDMJJKLON_OFFSET UNITYSDK_OFFSET(0x17643A00)
#define HAOKNDCDNHH_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x17643B20)
#define HAOKNDCDNHH_NHNGNAIDCPH_OFFSET UNITYSDK_OFFSET(0x17643A50)

namespace offsets {
struct HAOKNDCDNHH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77590u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DKOFFPPGEFI = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17643CF0u;
    static constexpr ::std::uintptr_t kRva_DAMDMJJKLON = 0x17643A00u;
    static constexpr int kSlot_DAMDMJJKLON = 7;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0x17643B20u;
    static constexpr int kSlot_JLANKNHFKCN = 6;
    static constexpr ::std::uintptr_t kRva_NHNGNAIDCPH = 0x17643A50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HAOKNDCDNHH_TypeDefinitionIndex = 77590u;
#pragma pack(push, 1)
class HAOKNDCDNHH : public ::FFPAFGCOKHK {
public:
    ::System::Single DKOFFPPGEFI; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17643CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAOKNDCDNHH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAOKNDCDNHH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DAMDMJJKLON = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DAMDMJJKLON { static constexpr ::std::uintptr_t rva = 0x17643A00u; static constexpr int slot = 7; static constexpr ::std::string_view name = "DAMDMJJKLON"; using Fn = Fn_DAMDMJJKLON; };
    ::System::Void DAMDMJJKLON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAOKNDCDNHH_DAMDMJJKLON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAOKNDCDNHH_DAMDMJJKLON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DAMDMJJKLON() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0x17643B20u; static constexpr int slot = 6; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAOKNDCDNHH_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAOKNDCDNHH_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JLANKNHFKCN(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_NHNGNAIDCPH = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_NHNGNAIDCPH { static constexpr ::std::uintptr_t rva = 0x17643A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHNGNAIDCPH"; using Fn = Fn_NHNGNAIDCPH; };
    ::System::Single NHNGNAIDCPH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAOKNDCDNHH_NHNGNAIDCPH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAOKNDCDNHH_NHNGNAIDCPH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HAOKNDCDNHH) == 0x48, "HAOKNDCDNHH size mismatch");
static_assert(offsetof(HAOKNDCDNHH, DKOFFPPGEFI) == 0x40, "HAOKNDCDNHH.DKOFFPPGEFI offset mismatch");
UNITYSDK_DIAG_POP
