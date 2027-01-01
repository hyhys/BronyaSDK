#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CBGLEGIPFLK_CTOR_OFFSET UNITYSDK_OFFSET(0x20D7A490)
#define CBGLEGIPFLK_ODBILIAKBFD_OFFSET UNITYSDK_OFFSET(0x20D7A270)

namespace offsets {
struct CBGLEGIPFLK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 36858u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20D7A490u;
    static constexpr ::std::uintptr_t kRva_ODBILIAKBFD = 0x20D7A270u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CBGLEGIPFLK_TypeDefinitionIndex = 36858u;
#pragma pack(push, 1)
class CBGLEGIPFLK : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20D7A490u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBGLEGIPFLK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBGLEGIPFLK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ODBILIAKBFD = ::System::Int32 (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ODBILIAKBFD { static constexpr ::std::uintptr_t rva = 0x20D7A270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ODBILIAKBFD"; using Fn = Fn_ODBILIAKBFD; };
    static ::System::Int32 ODBILIAKBFD(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBGLEGIPFLK_ODBILIAKBFD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBGLEGIPFLK_ODBILIAKBFD_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CBGLEGIPFLK) == 0x10, "CBGLEGIPFLK size mismatch");
UNITYSDK_DIAG_POP
