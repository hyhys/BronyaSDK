#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/ma/MarbleEmojiReason.h"

#define KCMACPFNHCJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1E8B3270)
#define KCMACPFNHCJ_BHOBHFGCKGP_OFFSET UNITYSDK_OFFSET(0x1E8B3280)
#define KCMACPFNHCJ_CFBEABFNANP_OFFSET UNITYSDK_OFFSET(0x1E8B3430)
#define KCMACPFNHCJ_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x1E8B3640)

namespace offsets {
struct KCMACPFNHCJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43804u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0x10u;
    static constexpr ::std::size_t kField_NDAODMFBEJN = 0x18u;
    static constexpr ::std::size_t kField_ADLMGLDHNOJ = 0x1Cu;
    static constexpr ::std::size_t kField_HBOPBCMODIE = 0x20u;
    static constexpr ::std::size_t kField_HABJBFDBCNK = 0x24u;
    static constexpr ::std::size_t kField_DLEJOLKKIMJ = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E8B3270u;
    static constexpr ::std::uintptr_t kRva_BHOBHFGCKGP = 0x1E8B3280u;
    static constexpr ::std::uintptr_t kRva_CFBEABFNANP = 0x1E8B3430u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0x1E8B3640u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KCMACPFNHCJ_TypeDefinitionIndex = 43804u;
#pragma pack(push, 1)
class KCMACPFNHCJ : public ::Il2CppObject {
public:
    ::FDPALAEIHPB* FKINCGODJEP; // 0x10
    ::System::Boolean NDAODMFBEJN; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::Int32 ADLMGLDHNOJ; // 0x1C
    ::RPG::Client::LittleGame::MarbleEmojiReason HBOPBCMODIE; // 0x20
    ::System::Single HABJBFDBCNK; // 0x24
    ::System::Single DLEJOLKKIMJ; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::FDPALAEIHPB*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E8B3270u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::FDPALAEIHPB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCMACPFNHCJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FDPALAEIHPB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCMACPFNHCJ_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BHOBHFGCKGP = ::System::Void (*)(void*, ::RPG::Client::LittleGame::MarbleEmojiReason, const ::MethodInfo*);
    struct Hook_BHOBHFGCKGP { static constexpr ::std::uintptr_t rva = 0x1E8B3280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BHOBHFGCKGP"; using Fn = Fn_BHOBHFGCKGP; };
    ::System::Void BHOBHFGCKGP(::RPG::Client::LittleGame::MarbleEmojiReason a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCMACPFNHCJ_BHOBHFGCKGP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::MarbleEmojiReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCMACPFNHCJ_BHOBHFGCKGP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CFBEABFNANP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CFBEABFNANP { static constexpr ::std::uintptr_t rva = 0x1E8B3430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFBEABFNANP"; using Fn = Fn_CFBEABFNANP; };
    ::System::Void CFBEABFNANP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCMACPFNHCJ_CFBEABFNANP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCMACPFNHCJ_CFBEABFNANP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0x1E8B3640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCMACPFNHCJ_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCMACPFNHCJ_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KCMACPFNHCJ) == 0x30, "KCMACPFNHCJ size mismatch");
static_assert(offsetof(KCMACPFNHCJ, FKINCGODJEP) == 0x10, "KCMACPFNHCJ.FKINCGODJEP offset mismatch");
static_assert(offsetof(KCMACPFNHCJ, NDAODMFBEJN) == 0x18, "KCMACPFNHCJ.NDAODMFBEJN offset mismatch");
static_assert(offsetof(KCMACPFNHCJ, ADLMGLDHNOJ) == 0x1C, "KCMACPFNHCJ.ADLMGLDHNOJ offset mismatch");
static_assert(offsetof(KCMACPFNHCJ, HBOPBCMODIE) == 0x20, "KCMACPFNHCJ.HBOPBCMODIE offset mismatch");
static_assert(offsetof(KCMACPFNHCJ, HABJBFDBCNK) == 0x24, "KCMACPFNHCJ.HABJBFDBCNK offset mismatch");
static_assert(offsetof(KCMACPFNHCJ, DLEJOLKKIMJ) == 0x28, "KCMACPFNHCJ.DLEJOLKKIMJ offset mismatch");
UNITYSDK_DIAG_POP
