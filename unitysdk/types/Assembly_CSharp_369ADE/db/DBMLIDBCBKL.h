#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DBMLIDBCBKL_CTOR_OFFSET UNITYSDK_OFFSET(0xF84C8F0)
#define DBMLIDBCBKL_IOBPNAFKJCH_OFFSET UNITYSDK_OFFSET(0xF84C870)
#define DBMLIDBCBKL_MDOIFCJKHJK_OFFSET UNITYSDK_OFFSET(0xF84C8B0)

namespace offsets {
struct DBMLIDBCBKL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49462u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF84C8F0u;
    static constexpr ::std::uintptr_t kRva_IOBPNAFKJCH = 0xF84C870u;
    static constexpr ::std::uintptr_t kRva_MDOIFCJKHJK = 0xF84C8B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DBMLIDBCBKL_TypeDefinitionIndex = 49462u;
#pragma pack(push, 1)
class DBMLIDBCBKL : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF84C8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBMLIDBCBKL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBMLIDBCBKL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IOBPNAFKJCH = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_IOBPNAFKJCH { static constexpr ::std::uintptr_t rva = 0xF84C870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IOBPNAFKJCH"; using Fn = Fn_IOBPNAFKJCH; };
    static ::System::Void IOBPNAFKJCH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBMLIDBCBKL_IOBPNAFKJCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBMLIDBCBKL_IOBPNAFKJCH_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_MDOIFCJKHJK = ::System::Void (*)(::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_MDOIFCJKHJK { static constexpr ::std::uintptr_t rva = 0xF84C8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MDOIFCJKHJK"; using Fn = Fn_MDOIFCJKHJK; };
    static ::System::Void MDOIFCJKHJK(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBMLIDBCBKL_MDOIFCJKHJK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBMLIDBCBKL_MDOIFCJKHJK_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DBMLIDBCBKL) == 0x10, "DBMLIDBCBKL size mismatch");
UNITYSDK_DIAG_POP
