#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/do/DOEPPCHKFPB.h"

#define DMIABMPOOPC_CTOR_OFFSET UNITYSDK_OFFSET(0x1E5BBA70)
#define DMIABMPOOPC_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x1E5BBA90)
#define DMIABMPOOPC_FHAPPCADGCE_OFFSET UNITYSDK_OFFSET(0x1E5BBB40)

namespace offsets {
struct DMIABMPOOPC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38554u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PGMIOKKLHIE = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E5BBA70u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0x1E5BBA90u;
    static constexpr int kSlot_JLANKNHFKCN = 6;
    static constexpr ::std::uintptr_t kRva_FHAPPCADGCE = 0x1E5BBB40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DMIABMPOOPC_TypeDefinitionIndex = 38554u;
#pragma pack(push, 1)
class DMIABMPOOPC : public ::DOEPPCHKFPB {
public:
    ::System::Single PGMIOKKLHIE; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E5BBA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMIABMPOOPC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMIABMPOOPC_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0x1E5BBA90u; static constexpr int slot = 6; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMIABMPOOPC_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMIABMPOOPC_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JLANKNHFKCN(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_FHAPPCADGCE = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_FHAPPCADGCE { static constexpr ::std::uintptr_t rva = 0x1E5BBB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHAPPCADGCE"; using Fn = Fn_FHAPPCADGCE; };
    ::System::Void FHAPPCADGCE(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMIABMPOOPC_FHAPPCADGCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMIABMPOOPC_FHAPPCADGCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DMIABMPOOPC) == 0x28, "DMIABMPOOPC size mismatch");
static_assert(offsetof(DMIABMPOOPC, PGMIOKKLHIE) == 0x20, "DMIABMPOOPC.PGMIOKKLHIE offset mismatch");
UNITYSDK_DIAG_POP
