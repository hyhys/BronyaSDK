#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gj/GJOFNOCMMKL.h"

#define DHKNPAAOEDB_CTOR_OFFSET UNITYSDK_OFFSET(0x109CE510)
#define DHKNPAAOEDB_KIGBILLGNOH_OFFSET UNITYSDK_OFFSET(0x109CE230)
#define DHKNPAAOEDB_LJOLGCNKIEH_OFFSET UNITYSDK_OFFSET(0x109CE380)

namespace offsets {
struct DHKNPAAOEDB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80679u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x109CE510u;
    static constexpr ::std::uintptr_t kRva_KIGBILLGNOH = 0x109CE230u;
    static constexpr int kSlot_KIGBILLGNOH = 9;
    static constexpr ::std::uintptr_t kRva_LJOLGCNKIEH = 0x109CE380u;
    static constexpr int kSlot_LJOLGCNKIEH = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DHKNPAAOEDB_TypeDefinitionIndex = 80679u;
#pragma pack(push, 1)
class DHKNPAAOEDB : public ::GJOFNOCMMKL {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x109CE510u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHKNPAAOEDB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHKNPAAOEDB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KIGBILLGNOH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KIGBILLGNOH { static constexpr ::std::uintptr_t rva = 0x109CE230u; static constexpr int slot = 9; static constexpr ::std::string_view name = "KIGBILLGNOH"; using Fn = Fn_KIGBILLGNOH; };
    ::System::Void KIGBILLGNOH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHKNPAAOEDB_KIGBILLGNOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHKNPAAOEDB_KIGBILLGNOH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KIGBILLGNOH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_LJOLGCNKIEH = ::RPG::GameCore::FiveDimEvilSmileState (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LJOLGCNKIEH { static constexpr ::std::uintptr_t rva = 0x109CE380u; static constexpr int slot = 10; static constexpr ::std::string_view name = "LJOLGCNKIEH"; using Fn = Fn_LJOLGCNKIEH; };
    ::RPG::GameCore::FiveDimEvilSmileState LJOLGCNKIEH(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHKNPAAOEDB_LJOLGCNKIEH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FiveDimEvilSmileState (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHKNPAAOEDB_LJOLGCNKIEH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::GameCore::FiveDimEvilSmileState CallVirtual_LJOLGCNKIEH(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FiveDimEvilSmileState>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DHKNPAAOEDB) == 0x48, "DHKNPAAOEDB size mismatch");
UNITYSDK_DIAG_POP
