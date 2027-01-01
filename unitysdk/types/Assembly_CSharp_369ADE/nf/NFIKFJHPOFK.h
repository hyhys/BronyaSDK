#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NFIKFJHPOFK_KNMOMJHLDLG_OFFSET UNITYSDK_OFFSET(0xCC16670)
#define NFIKFJHPOFK_JMKDLGMDLIE_OFFSET UNITYSDK_OFFSET(0xCC16D70)
#define NFIKFJHPOFK_LNJFJINILDJ_OFFSET UNITYSDK_OFFSET(0xCC16E50)

namespace offsets {
struct NFIKFJHPOFK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82377u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_KNMOMJHLDLG = 0xCC16670u;
    static constexpr ::std::uintptr_t kRva_JMKDLGMDLIE = 0xCC16D70u;
    static constexpr ::std::uintptr_t kRva_LNJFJINILDJ = 0xCC16E50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NFIKFJHPOFK_TypeDefinitionIndex = 82377u;
#pragma pack(push, 1)
class NFIKFJHPOFK : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_KNMOMJHLDLG = ::FDLCNGPGEFP* (*)(::System::UInt32, ::Google::Protobuf::IMessage*, const ::MethodInfo*);
    struct Hook_KNMOMJHLDLG { static constexpr ::std::uintptr_t rva = 0xCC16670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KNMOMJHLDLG"; using Fn = Fn_KNMOMJHLDLG; };
    static ::FDLCNGPGEFP* KNMOMJHLDLG(::System::UInt32 a1, ::Google::Protobuf::IMessage* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFIKFJHPOFK_KNMOMJHLDLG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FDLCNGPGEFP* (*)(::System::UInt32, ::Google::Protobuf::IMessage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFIKFJHPOFK_KNMOMJHLDLG_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_JMKDLGMDLIE = ::FDLCNGPGEFP* (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_JMKDLGMDLIE { static constexpr ::std::uintptr_t rva = 0xCC16D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JMKDLGMDLIE"; using Fn = Fn_JMKDLGMDLIE; };
    static ::FDLCNGPGEFP* JMKDLGMDLIE(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFIKFJHPOFK_JMKDLGMDLIE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FDLCNGPGEFP* (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFIKFJHPOFK_JMKDLGMDLIE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_LNJFJINILDJ = ::FDLCNGPGEFP* (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_LNJFJINILDJ { static constexpr ::std::uintptr_t rva = 0xCC16E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNJFJINILDJ"; using Fn = Fn_LNJFJINILDJ; };
    static ::FDLCNGPGEFP* LNJFJINILDJ(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFIKFJHPOFK_LNJFJINILDJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FDLCNGPGEFP* (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFIKFJHPOFK_LNJFJINILDJ_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NFIKFJHPOFK) == 0x10, "NFIKFJHPOFK size mismatch");
UNITYSDK_DIAG_POP
