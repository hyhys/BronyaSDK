#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PCACAFAEGGP_NMMENJBPAMO_OFFSET UNITYSDK_OFFSET(0xD10C8F0)
#define PCACAFAEGGP_IOOABOOLJAM_OFFSET UNITYSDK_OFFSET(0xD10CAA0)
#define PCACAFAEGGP_JGKHKBDLHLP_OFFSET UNITYSDK_OFFSET(0xD10CCF0)
#define PCACAFAEGGP_NBEDONAJEOP_OFFSET UNITYSDK_OFFSET(0xD10CDF0)
#define PCACAFAEGGP_NNGCPBFBFPG_OFFSET UNITYSDK_OFFSET(0xD10D350)

namespace offsets {
struct PCACAFAEGGP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65007u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_NMMENJBPAMO = 0xD10C8F0u;
    static constexpr ::std::uintptr_t kRva_IOOABOOLJAM = 0xD10CAA0u;
    static constexpr ::std::uintptr_t kRva_JGKHKBDLHLP = 0xD10CCF0u;
    static constexpr ::std::uintptr_t kRva_NBEDONAJEOP = 0xD10CDF0u;
    static constexpr ::std::uintptr_t kRva_NNGCPBFBFPG = 0xD10D350u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PCACAFAEGGP_TypeDefinitionIndex = 65007u;
#pragma pack(push, 1)
class PCACAFAEGGP : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_NMMENJBPAMO = ::System::Void (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_NMMENJBPAMO { static constexpr ::std::uintptr_t rva = 0xD10C8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NMMENJBPAMO"; using Fn = Fn_NMMENJBPAMO; };
    static ::System::Void NMMENJBPAMO(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCACAFAEGGP_NMMENJBPAMO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCACAFAEGGP_NMMENJBPAMO_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IOOABOOLJAM = ::System::Void (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IOOABOOLJAM { static constexpr ::std::uintptr_t rva = 0xD10CAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IOOABOOLJAM"; using Fn = Fn_IOOABOOLJAM; };
    static ::System::Void IOOABOOLJAM(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCACAFAEGGP_IOOABOOLJAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCACAFAEGGP_IOOABOOLJAM_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_JGKHKBDLHLP = ::System::Boolean (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_JGKHKBDLHLP { static constexpr ::std::uintptr_t rva = 0xD10CCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JGKHKBDLHLP"; using Fn = Fn_JGKHKBDLHLP; };
    static ::System::Boolean JGKHKBDLHLP(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCACAFAEGGP_JGKHKBDLHLP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCACAFAEGGP_JGKHKBDLHLP_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_NBEDONAJEOP = ::System::String* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_NBEDONAJEOP { static constexpr ::std::uintptr_t rva = 0xD10CDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBEDONAJEOP"; using Fn = Fn_NBEDONAJEOP; };
    static ::System::String* NBEDONAJEOP(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCACAFAEGGP_NBEDONAJEOP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCACAFAEGGP_NBEDONAJEOP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_NNGCPBFBFPG = ::Il2CppList<::RPG::Client::AvatarArchiveEntry*>* (*)(const ::MethodInfo*);
    struct Hook_NNGCPBFBFPG { static constexpr ::std::uintptr_t rva = 0xD10D350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NNGCPBFBFPG"; using Fn = Fn_NNGCPBFBFPG; };
    static ::Il2CppList<::RPG::Client::AvatarArchiveEntry*>* NNGCPBFBFPG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCACAFAEGGP_NNGCPBFBFPG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::AvatarArchiveEntry*>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCACAFAEGGP_NNGCPBFBFPG_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PCACAFAEGGP) == 0x10, "PCACAFAEGGP size mismatch");
UNITYSDK_DIAG_POP
