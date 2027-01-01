#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_KNOWNTERMINALS_GET_LINUX_OFFSET UNITYSDK_OFFSET(0x1E23FB10)
#define SYSTEM_KNOWNTERMINALS_GET_XTERM_OFFSET UNITYSDK_OFFSET(0x1E23FB90)
#define SYSTEM_KNOWNTERMINALS_GET_ANSI_OFFSET UNITYSDK_OFFSET(0x1E23FC10)

namespace System {
namespace offsets {
struct KnownTerminals_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 403u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_get_linux = 0x1E23FB10u;
    static constexpr ::std::uintptr_t kRva_get_xterm = 0x1E23FB90u;
    static constexpr ::std::uintptr_t kRva_get_ansi = 0x1E23FC10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KnownTerminals_TypeDefinitionIndex = 403u;
#pragma pack(push, 1)
class KnownTerminals : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_linux = ::Il2CppArray<::System::Byte>* (*)(const ::MethodInfo*);
    struct Hook_get_linux { static constexpr ::std::uintptr_t rva = 0x1E23FB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_linux"; using Fn = Fn_get_linux; };
    static ::Il2CppArray<::System::Byte>* get_linux(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_KNOWNTERMINALS_GET_LINUX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_KNOWNTERMINALS_GET_LINUX_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_xterm = ::Il2CppArray<::System::Byte>* (*)(const ::MethodInfo*);
    struct Hook_get_xterm { static constexpr ::std::uintptr_t rva = 0x1E23FB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_xterm"; using Fn = Fn_get_xterm; };
    static ::Il2CppArray<::System::Byte>* get_xterm(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_KNOWNTERMINALS_GET_XTERM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_KNOWNTERMINALS_GET_XTERM_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_ansi = ::Il2CppArray<::System::Byte>* (*)(const ::MethodInfo*);
    struct Hook_get_ansi { static constexpr ::std::uintptr_t rva = 0x1E23FC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ansi"; using Fn = Fn_get_ansi; };
    static ::Il2CppArray<::System::Byte>* get_ansi(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_KNOWNTERMINALS_GET_ANSI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_KNOWNTERMINALS_GET_ANSI_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KnownTerminals) == 0x10, "KnownTerminals size mismatch");
UNITYSDK_DIAG_POP
} // namespace System
