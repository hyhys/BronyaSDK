#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/dj/DJJKNHPLHDI.h"

#define CNPJKKGEDPC_CTOR_OFFSET UNITYSDK_OFFSET(0xF000660)
#define CNPJKKGEDPC_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xF000710)

namespace offsets {
struct CNPJKKGEDPC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80154u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0x30u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF000660u;
    static constexpr ::std::uintptr_t kRva_Initialize = 0xF000710u;
    static constexpr int kSlot_Initialize = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CNPJKKGEDPC_TypeDefinitionIndex = 80154u;
#pragma pack(push, 1)
class CNPJKKGEDPC : public ::DJJKNHPLHDI {
public:
    ::FDPALAEIHPB* FKINCGODJEP; // 0x30
    ::BOMFGKDLHIB* PDENFEFCAGN; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::FDPALAEIHPB*, ::BOMFGKDLHIB*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF000660u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::FDPALAEIHPB* a1, ::BOMFGKDLHIB* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNPJKKGEDPC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FDPALAEIHPB*, ::BOMFGKDLHIB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNPJKKGEDPC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Initialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0xF000710u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNPJKKGEDPC_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNPJKKGEDPC_INITIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Initialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CNPJKKGEDPC) == 0x40, "CNPJKKGEDPC size mismatch");
static_assert(offsetof(CNPJKKGEDPC, FKINCGODJEP) == 0x30, "CNPJKKGEDPC.FKINCGODJEP offset mismatch");
static_assert(offsetof(CNPJKKGEDPC, PDENFEFCAGN) == 0x38, "CNPJKKGEDPC.PDENFEFCAGN offset mismatch");
UNITYSDK_DIAG_POP
