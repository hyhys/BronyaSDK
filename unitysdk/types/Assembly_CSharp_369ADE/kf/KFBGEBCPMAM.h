#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ff/FFPAFGCOKHK.h"

#define KFBGEBCPMAM_CTOR_OFFSET UNITYSDK_OFFSET(0xC300E20)
#define KFBGEBCPMAM_DAMDMJJKLON_OFFSET UNITYSDK_OFFSET(0xC300B30)
#define KFBGEBCPMAM_KKGNDNGNIDI_OFFSET UNITYSDK_OFFSET(0xC300D50)

namespace offsets {
struct KFBGEBCPMAM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77593u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OGCNKINAKEF = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC300E20u;
    static constexpr ::std::uintptr_t kRva_DAMDMJJKLON = 0xC300B30u;
    static constexpr int kSlot_DAMDMJJKLON = 7;
    static constexpr ::std::uintptr_t kRva_KKGNDNGNIDI = 0xC300D50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KFBGEBCPMAM_TypeDefinitionIndex = 77593u;
#pragma pack(push, 1)
class KFBGEBCPMAM : public ::FFPAFGCOKHK {
public:
    ::Il2CppArray<::System::UInt32>* OGCNKINAKEF; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC300E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFBGEBCPMAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFBGEBCPMAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DAMDMJJKLON = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DAMDMJJKLON { static constexpr ::std::uintptr_t rva = 0xC300B30u; static constexpr int slot = 7; static constexpr ::std::string_view name = "DAMDMJJKLON"; using Fn = Fn_DAMDMJJKLON; };
    ::System::Void DAMDMJJKLON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFBGEBCPMAM_DAMDMJJKLON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFBGEBCPMAM_DAMDMJJKLON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DAMDMJJKLON() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_KKGNDNGNIDI = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_KKGNDNGNIDI { static constexpr ::std::uintptr_t rva = 0xC300D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KKGNDNGNIDI"; using Fn = Fn_KKGNDNGNIDI; };
    ::System::Void KKGNDNGNIDI(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFBGEBCPMAM_KKGNDNGNIDI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFBGEBCPMAM_KKGNDNGNIDI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KFBGEBCPMAM) == 0x48, "KFBGEBCPMAM size mismatch");
static_assert(offsetof(KFBGEBCPMAM, OGCNKINAKEF) == 0x40, "KFBGEBCPMAM.OGCNKINAKEF offset mismatch");
UNITYSDK_DIAG_POP
