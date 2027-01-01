#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BBHCJNLNIFL_CTOR_OFFSET UNITYSDK_OFFSET(0x1796D590)
#define BBHCJNLNIFL_GAGPEAHNCJD_OFFSET UNITYSDK_OFFSET(0x1796D160)
#define BBHCJNLNIFL_NHKNGNICJNK_OFFSET UNITYSDK_OFFSET(0x1796D3C0)
#define BBHCJNLNIFL_DHMCBCJOJFO_OFFSET UNITYSDK_OFFSET(0x1796D310)
#define BBHCJNLNIFL_IMKJLKDLEMG_OFFSET UNITYSDK_OFFSET(0x1796D400)

namespace offsets {
struct BBHCJNLNIFL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75262u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JENBLIPHHMO = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1796D590u;
    static constexpr ::std::uintptr_t kRva_GAGPEAHNCJD = 0x1796D160u;
    static constexpr ::std::uintptr_t kRva_NHKNGNICJNK = 0x1796D3C0u;
    static constexpr ::std::uintptr_t kRva_DHMCBCJOJFO = 0x1796D310u;
    static constexpr ::std::uintptr_t kRva_IMKJLKDLEMG = 0x1796D400u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BBHCJNLNIFL_TypeDefinitionIndex = 75262u;
#pragma pack(push, 1)
class BBHCJNLNIFL : public ::Il2CppObject {
public:
    ::Il2CppList<::CMIBMDCJFEG*>* JENBLIPHHMO; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1796D590u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBHCJNLNIFL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBHCJNLNIFL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GAGPEAHNCJD = ::System::Void (*)(void*, ::CMIBMDCJFEG*, const ::MethodInfo*);
    struct Hook_GAGPEAHNCJD { static constexpr ::std::uintptr_t rva = 0x1796D160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GAGPEAHNCJD"; using Fn = Fn_GAGPEAHNCJD; };
    ::System::Void GAGPEAHNCJD(::CMIBMDCJFEG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBHCJNLNIFL_GAGPEAHNCJD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CMIBMDCJFEG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBHCJNLNIFL_GAGPEAHNCJD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NHKNGNICJNK = ::Il2CppList<::CMIBMDCJFEG*>* (*)(void*, const ::MethodInfo*);
    struct Hook_NHKNGNICJNK { static constexpr ::std::uintptr_t rva = 0x1796D3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHKNGNICJNK"; using Fn = Fn_NHKNGNICJNK; };
    ::Il2CppList<::CMIBMDCJFEG*>* NHKNGNICJNK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBHCJNLNIFL_NHKNGNICJNK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::CMIBMDCJFEG*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBHCJNLNIFL_NHKNGNICJNK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DHMCBCJOJFO = ::System::Boolean (*)(::CMIBMDCJFEG*, ::CMIBMDCJFEG*, const ::MethodInfo*);
    struct Hook_DHMCBCJOJFO { static constexpr ::std::uintptr_t rva = 0x1796D310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DHMCBCJOJFO"; using Fn = Fn_DHMCBCJOJFO; };
    static ::System::Boolean DHMCBCJOJFO(::CMIBMDCJFEG* a1, ::CMIBMDCJFEG* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBHCJNLNIFL_DHMCBCJOJFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::CMIBMDCJFEG*, ::CMIBMDCJFEG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBHCJNLNIFL_DHMCBCJOJFO_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IMKJLKDLEMG = ::System::Boolean (*)(::Il2CppList<::KPNHHBEDJHF*>*, ::Il2CppList<::KPNHHBEDJHF*>*, const ::MethodInfo*);
    struct Hook_IMKJLKDLEMG { static constexpr ::std::uintptr_t rva = 0x1796D400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IMKJLKDLEMG"; using Fn = Fn_IMKJLKDLEMG; };
    static ::System::Boolean IMKJLKDLEMG(::Il2CppList<::KPNHHBEDJHF*>* a1, ::Il2CppList<::KPNHHBEDJHF*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBHCJNLNIFL_IMKJLKDLEMG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppList<::KPNHHBEDJHF*>*, ::Il2CppList<::KPNHHBEDJHF*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBHCJNLNIFL_IMKJLKDLEMG_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BBHCJNLNIFL) == 0x18, "BBHCJNLNIFL size mismatch");
static_assert(offsetof(BBHCJNLNIFL, JENBLIPHHMO) == 0x10, "BBHCJNLNIFL.JENBLIPHHMO offset mismatch");
UNITYSDK_DIAG_POP
