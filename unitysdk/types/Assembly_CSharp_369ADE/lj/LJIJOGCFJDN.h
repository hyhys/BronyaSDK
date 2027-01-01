#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cp/CPNMGDFKAGG.h"

#define LJIJOGCFJDN_CTOR_OFFSET UNITYSDK_OFFSET(0xC7187E0)
#define LJIJOGCFJDN_NMNABPEJIOD_OFFSET UNITYSDK_OFFSET(0xC718760)
#define LJIJOGCFJDN_FMFAKNGJDNB_OFFSET UNITYSDK_OFFSET(0xC7187A0)

namespace offsets {
struct LJIJOGCFJDN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82520u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NIIIFMIMLND = 0x18u;
    static constexpr ::std::size_t kField_EIKEHJPPKFK = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC7187E0u;
    static constexpr ::std::uintptr_t kRva_NMNABPEJIOD = 0xC718760u;
    static constexpr ::std::uintptr_t kRva_FMFAKNGJDNB = 0xC7187A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LJIJOGCFJDN_TypeDefinitionIndex = 82520u;
#pragma pack(push, 1)
class LJIJOGCFJDN : public ::CPNMGDFKAGG {
public:
    ::Il2CppArray<::System::UInt32>* NIIIFMIMLND; // 0x18
    ::FCOJPEGEIEI* EIKEHJPPKFK; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::FCOJPEGEIEI*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC7187E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::FCOJPEGEIEI* a2, ::Il2CppArray<::System::UInt32>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJIJOGCFJDN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::FCOJPEGEIEI*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJIJOGCFJDN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_NMNABPEJIOD = ::FCOJPEGEIEI* (*)(void*, const ::MethodInfo*);
    struct Hook_NMNABPEJIOD { static constexpr ::std::uintptr_t rva = 0xC718760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NMNABPEJIOD"; using Fn = Fn_NMNABPEJIOD; };
    ::FCOJPEGEIEI* NMNABPEJIOD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJIJOGCFJDN_NMNABPEJIOD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FCOJPEGEIEI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJIJOGCFJDN_NMNABPEJIOD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FMFAKNGJDNB = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_FMFAKNGJDNB { static constexpr ::std::uintptr_t rva = 0xC7187A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMFAKNGJDNB"; using Fn = Fn_FMFAKNGJDNB; };
    ::Il2CppArray<::System::UInt32>* FMFAKNGJDNB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJIJOGCFJDN_FMFAKNGJDNB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJIJOGCFJDN_FMFAKNGJDNB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LJIJOGCFJDN) == 0x28, "LJIJOGCFJDN size mismatch");
static_assert(offsetof(LJIJOGCFJDN, NIIIFMIMLND) == 0x18, "LJIJOGCFJDN.NIIIFMIMLND offset mismatch");
static_assert(offsetof(LJIJOGCFJDN, EIKEHJPPKFK) == 0x20, "LJIJOGCFJDN.EIKEHJPPKFK offset mismatch");
UNITYSDK_DIAG_POP
