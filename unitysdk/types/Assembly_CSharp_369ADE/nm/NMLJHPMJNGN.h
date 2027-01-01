#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/po/PONMNLAJMFA.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define NMLJHPMJNGN_CTOR_OFFSET UNITYSDK_OFFSET(0xCD27E40)
#define NMLJHPMJNGN_KLNGAANDOIM_OFFSET UNITYSDK_OFFSET(0xCD27E50)
#define NMLJHPMJNGN_MEAOICAPONO_OFFSET UNITYSDK_OFFSET(0xCD28EF0)
#define NMLJHPMJNGN_COLJHCNDNNL_OFFSET UNITYSDK_OFFSET(0xCD29750)
#define NMLJHPMJNGN_MNGNCPHLOOK_OFFSET UNITYSDK_OFFSET(0xCD299D0)
#define NMLJHPMJNGN_BIHKGMBHNLM_OFFSET UNITYSDK_OFFSET(0xCD29510)

namespace offsets {
struct NMLJHPMJNGN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87691u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OMHLNHPAIOO = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCD27E40u;
    static constexpr ::std::uintptr_t kRva_KLNGAANDOIM = 0xCD27E50u;
    static constexpr ::std::uintptr_t kRva_MEAOICAPONO = 0xCD28EF0u;
    static constexpr ::std::uintptr_t kRva_COLJHCNDNNL = 0xCD29750u;
    static constexpr ::std::uintptr_t kRva_MNGNCPHLOOK = 0xCD299D0u;
    static constexpr ::std::uintptr_t kRva_BIHKGMBHNLM = 0xCD29510u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NMLJHPMJNGN_TypeDefinitionIndex = 87691u;
#pragma pack(push, 1)
class NMLJHPMJNGN : public ::Il2CppObject {
public:
    ::CPMDJHNLEMG* OMHLNHPAIOO; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::CPMDJHNLEMG*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCD27E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::CPMDJHNLEMG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMLJHPMJNGN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CPMDJHNLEMG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMLJHPMJNGN_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KLNGAANDOIM = ::Il2CppDictionary<::System::UInt32, ::EAEAHAEBJCH*>* (*)(void*, const ::MethodInfo*);
    struct Hook_KLNGAANDOIM { static constexpr ::std::uintptr_t rva = 0xCD27E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KLNGAANDOIM"; using Fn = Fn_KLNGAANDOIM; };
    ::Il2CppDictionary<::System::UInt32, ::EAEAHAEBJCH*>* KLNGAANDOIM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMLJHPMJNGN_KLNGAANDOIM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::EAEAHAEBJCH*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMLJHPMJNGN_KLNGAANDOIM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MEAOICAPONO = ::Il2CppDictionary<::System::UInt32, ::LACEAOFMMDF*>* (*)(void*, const ::MethodInfo*);
    struct Hook_MEAOICAPONO { static constexpr ::std::uintptr_t rva = 0xCD28EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MEAOICAPONO"; using Fn = Fn_MEAOICAPONO; };
    ::Il2CppDictionary<::System::UInt32, ::LACEAOFMMDF*>* MEAOICAPONO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMLJHPMJNGN_MEAOICAPONO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::LACEAOFMMDF*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMLJHPMJNGN_MEAOICAPONO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_COLJHCNDNNL = ::Il2CppDictionary<::System::UInt32, ::FIILAHHAMJO*>* (*)(void*, const ::MethodInfo*);
    struct Hook_COLJHCNDNNL { static constexpr ::std::uintptr_t rva = 0xCD29750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "COLJHCNDNNL"; using Fn = Fn_COLJHCNDNNL; };
    ::Il2CppDictionary<::System::UInt32, ::FIILAHHAMJO*>* COLJHCNDNNL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMLJHPMJNGN_COLJHCNDNNL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::FIILAHHAMJO*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMLJHPMJNGN_COLJHCNDNNL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MNGNCPHLOOK = ::PONMNLAJMFA (*)(void*, ::RPG::Client::TextID, ::System::Int32, const ::MethodInfo*);
    struct Hook_MNGNCPHLOOK { static constexpr ::std::uintptr_t rva = 0xCD299D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNGNCPHLOOK"; using Fn = Fn_MNGNCPHLOOK; };
    ::PONMNLAJMFA MNGNCPHLOOK(::RPG::Client::TextID a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMLJHPMJNGN_MNGNCPHLOOK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::PONMNLAJMFA (*)(void*, ::RPG::Client::TextID, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMLJHPMJNGN_MNGNCPHLOOK_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BIHKGMBHNLM = ::Il2CppDictionary<::System::UInt32, ::EAPHGNODPCO*>* (*)(const ::MethodInfo*);
    struct Hook_BIHKGMBHNLM { static constexpr ::std::uintptr_t rva = 0xCD29510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BIHKGMBHNLM"; using Fn = Fn_BIHKGMBHNLM; };
    static ::Il2CppDictionary<::System::UInt32, ::EAPHGNODPCO*>* BIHKGMBHNLM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMLJHPMJNGN_BIHKGMBHNLM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::EAPHGNODPCO*>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMLJHPMJNGN_BIHKGMBHNLM_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NMLJHPMJNGN) == 0x18, "NMLJHPMJNGN size mismatch");
static_assert(offsetof(NMLJHPMJNGN, OMHLNHPAIOO) == 0x10, "NMLJHPMJNGN.OMHLNHPAIOO offset mismatch");
UNITYSDK_DIAG_POP
