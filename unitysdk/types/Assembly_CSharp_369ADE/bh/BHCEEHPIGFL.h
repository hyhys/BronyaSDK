#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fd/FDLCNGPGEFP.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/ms/MsgRetcode.h"

#define BHCEEHPIGFL_CTOR_OFFSET UNITYSDK_OFFSET(0xC23E360)
#define BHCEEHPIGFL_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0xC23E350)

namespace offsets {
struct BHCEEHPIGFL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82369u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Retcode_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC23E360u;
    static constexpr ::std::uintptr_t kRva_get_Retcode = 0xC23E350u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BHCEEHPIGFL_TypeDefinitionIndex = 82369u;
#pragma pack(push, 1)
class BHCEEHPIGFL : public ::FDLCNGPGEFP {
public:
    ::RPG::Client::LittleGameShare::MsgRetcode m_Retcode_k_u_BackingField; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::ICKLANINJDB*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC23E360u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::ICKLANINJDB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHCEEHPIGFL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ICKLANINJDB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHCEEHPIGFL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Retcode = ::RPG::Client::LittleGameShare::MsgRetcode (*)(void*, const ::MethodInfo*);
    struct Hook_get_Retcode { static constexpr ::std::uintptr_t rva = 0xC23E350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Retcode"; using Fn = Fn_get_Retcode; };
    ::RPG::Client::LittleGameShare::MsgRetcode get_Retcode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHCEEHPIGFL_GET_RETCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGameShare::MsgRetcode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHCEEHPIGFL_GET_RETCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BHCEEHPIGFL) == 0x18, "BHCEEHPIGFL size mismatch");
static_assert(offsetof(BHCEEHPIGFL, m_Retcode_k_u_BackingField) == 0x10, "BHCEEHPIGFL.m_Retcode_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
