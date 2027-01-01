#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fa/FateBuffSlotType.h"

#define EGEFJOHILLD_CTOR_OFFSET UNITYSDK_OFFSET(0x1EDC83F0)
#define EGEFJOHILLD_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EDC8200)

namespace offsets {
struct EGEFJOHILLD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11923u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MPADIDFJBEF = 0x10u;
    static constexpr ::std::size_t kField_IOHKGPKODJL = 0x14u;
    static constexpr ::std::size_t kField_AEDGAKOBDOC = 0x18u;
    static constexpr ::std::size_t kField_HNAMEIDAANH = 0x1Cu;
    static constexpr ::std::size_t kField_FMLGGKAFMKC = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EDC83F0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EDC8200u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EGEFJOHILLD_TypeDefinitionIndex = 11923u;
#pragma pack(push, 1)
class EGEFJOHILLD : public ::Il2CppObject {
public:
    ::RPG::GameCore::FateBuffSlotType MPADIDFJBEF; // 0x10
    ::System::UInt32 IOHKGPKODJL; // 0x14
    ::System::UInt32 AEDGAKOBDOC; // 0x18
    ::System::UInt32 HNAMEIDAANH; // 0x1C
    ::System::UInt32 FMLGGKAFMKC; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EDC83F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGEFJOHILLD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGEFJOHILLD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::EGEFJOHILLD**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EDC8200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::EGEFJOHILLD** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGEFJOHILLD_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::EGEFJOHILLD**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGEFJOHILLD_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EGEFJOHILLD) == 0x28, "EGEFJOHILLD size mismatch");
static_assert(offsetof(EGEFJOHILLD, MPADIDFJBEF) == 0x10, "EGEFJOHILLD.MPADIDFJBEF offset mismatch");
static_assert(offsetof(EGEFJOHILLD, IOHKGPKODJL) == 0x14, "EGEFJOHILLD.IOHKGPKODJL offset mismatch");
static_assert(offsetof(EGEFJOHILLD, AEDGAKOBDOC) == 0x18, "EGEFJOHILLD.AEDGAKOBDOC offset mismatch");
static_assert(offsetof(EGEFJOHILLD, HNAMEIDAANH) == 0x1C, "EGEFJOHILLD.HNAMEIDAANH offset mismatch");
static_assert(offsetof(EGEFJOHILLD, FMLGGKAFMKC) == 0x20, "EGEFJOHILLD.FMLGGKAFMKC offset mismatch");
UNITYSDK_DIAG_POP
