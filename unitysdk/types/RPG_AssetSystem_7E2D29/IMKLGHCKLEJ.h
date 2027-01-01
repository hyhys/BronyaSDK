#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IMKLGHCKLEJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1E4699C0)
#define IMKLGHCKLEJ_OKMHMIBPLPB_OFFSET UNITYSDK_OFFSET(0x1E4696A0)
#define IMKLGHCKLEJ_LHOONKKLOHI_OFFSET UNITYSDK_OFFSET(0x1E4696F0)
#define IMKLGHCKLEJ_IJDPKFPJNFP_OFFSET UNITYSDK_OFFSET(0x1E469740)

namespace offsets {
struct IMKLGHCKLEJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43022u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E4699C0u;
    static constexpr ::std::uintptr_t kRva_OKMHMIBPLPB = 0x1E4696A0u;
    static constexpr ::std::uintptr_t kRva_LHOONKKLOHI = 0x1E4696F0u;
    static constexpr ::std::uintptr_t kRva_IJDPKFPJNFP = 0x1E469740u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IMKLGHCKLEJ_TypeDefinitionIndex = 43022u;
#pragma pack(push, 1)
class IMKLGHCKLEJ : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E4699C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMKLGHCKLEJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMKLGHCKLEJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OKMHMIBPLPB = ::System::Int64 (*)(::System::String*, const ::MethodInfo*);
    struct Hook_OKMHMIBPLPB { static constexpr ::std::uintptr_t rva = 0x1E4696A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OKMHMIBPLPB"; using Fn = Fn_OKMHMIBPLPB; };
    static ::System::Int64 OKMHMIBPLPB(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMKLGHCKLEJ_OKMHMIBPLPB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMKLGHCKLEJ_OKMHMIBPLPB_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_LHOONKKLOHI = ::System::UInt64 (*)(::System::String*, const ::MethodInfo*);
    struct Hook_LHOONKKLOHI { static constexpr ::std::uintptr_t rva = 0x1E4696F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHOONKKLOHI"; using Fn = Fn_LHOONKKLOHI; };
    static ::System::UInt64 LHOONKKLOHI(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMKLGHCKLEJ_LHOONKKLOHI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMKLGHCKLEJ_LHOONKKLOHI_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IJDPKFPJNFP = ::System::Int32 (*)(::Il2CppObject*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_IJDPKFPJNFP { static constexpr ::std::uintptr_t rva = 0x1E469740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IJDPKFPJNFP"; using Fn = Fn_IJDPKFPJNFP; };
    static ::System::Int32 IJDPKFPJNFP(::Il2CppObject* a1, ::System::UInt64 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMKLGHCKLEJ_IJDPKFPJNFP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::Il2CppObject*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMKLGHCKLEJ_IJDPKFPJNFP_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IMKLGHCKLEJ) == 0x10, "IMKLGHCKLEJ size mismatch");
UNITYSDK_DIAG_POP
