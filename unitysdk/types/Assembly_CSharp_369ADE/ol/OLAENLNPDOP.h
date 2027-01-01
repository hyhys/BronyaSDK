#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bo/BOIKIMJHDHK.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ca/CAHKKMIFGGB.h"

#define OLAENLNPDOP_CTOR_OFFSET UNITYSDK_OFFSET(0xCFF4630)
#define OLAENLNPDOP_CJDNCBHLOGD_OFFSET UNITYSDK_OFFSET(0xCFF4290)
#define OLAENLNPDOP_FLGIGFHKFFA_OFFSET UNITYSDK_OFFSET(0xCFF4360)

namespace offsets {
struct OLAENLNPDOP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67699u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCFF4630u;
    static constexpr ::std::uintptr_t kRva_CJDNCBHLOGD = 0xCFF4290u;
    static constexpr int kSlot_CJDNCBHLOGD = 4;
    static constexpr ::std::uintptr_t kRva_FLGIGFHKFFA = 0xCFF4360u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OLAENLNPDOP_TypeDefinitionIndex = 67699u;
#pragma pack(push, 1)
class OLAENLNPDOP : public ::BOIKIMJHDHK {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCFF4630u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLAENLNPDOP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLAENLNPDOP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CJDNCBHLOGD = ::System::Int32 (*)(void*, ::System::UInt32, ::System::UInt32, ::CAHKKMIFGGB, const ::MethodInfo*);
    struct Hook_CJDNCBHLOGD { static constexpr ::std::uintptr_t rva = 0xCFF4290u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CJDNCBHLOGD"; using Fn = Fn_CJDNCBHLOGD; };
    ::System::Int32 CJDNCBHLOGD(::System::UInt32 a1, ::System::UInt32 a2, ::CAHKKMIFGGB a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLAENLNPDOP_CJDNCBHLOGD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::UInt32, ::System::UInt32, ::CAHKKMIFGGB, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLAENLNPDOP_CJDNCBHLOGD_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CJDNCBHLOGD(::System::UInt32 a1, ::System::UInt32 a2, ::CAHKKMIFGGB a3) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3);
    }
    using Fn_FLGIGFHKFFA = ::System::Boolean (*)(void*, ::System::UInt32, ::CAHKKMIFGGB, const ::MethodInfo*);
    struct Hook_FLGIGFHKFFA { static constexpr ::std::uintptr_t rva = 0xCFF4360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FLGIGFHKFFA"; using Fn = Fn_FLGIGFHKFFA; };
    ::System::Boolean FLGIGFHKFFA(::System::UInt32 a1, ::CAHKKMIFGGB a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLAENLNPDOP_FLGIGFHKFFA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::CAHKKMIFGGB, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLAENLNPDOP_FLGIGFHKFFA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OLAENLNPDOP) == 0x10, "OLAENLNPDOP size mismatch");
UNITYSDK_DIAG_POP
