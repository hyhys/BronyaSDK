#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JPLBJBHMEEA_HOJHIAHMDCA_OFFSET UNITYSDK_OFFSET(0xC1E7A10)

namespace offsets {
struct JPLBJBHMEEA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81437u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_HOJHIAHMDCA = 0xC1E7A10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JPLBJBHMEEA_TypeDefinitionIndex = 81437u;
#pragma pack(push, 1)
class JPLBJBHMEEA : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_HOJHIAHMDCA = ::System::UInt32 (*)(::Il2CppObject*, ::System::UInt32, ::Il2CppObject*, ::System::Single, const ::MethodInfo*);
    struct Hook_HOJHIAHMDCA { static constexpr ::std::uintptr_t rva = 0xC1E7A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HOJHIAHMDCA"; using Fn = Fn_HOJHIAHMDCA; };
    static ::System::UInt32 HOJHIAHMDCA(::Il2CppObject* a1, ::System::UInt32 a2, ::Il2CppObject* a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPLBJBHMEEA_HOJHIAHMDCA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::Il2CppObject*, ::System::UInt32, ::Il2CppObject*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPLBJBHMEEA_HOJHIAHMDCA_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JPLBJBHMEEA) == 0x10, "JPLBJBHMEEA size mismatch");
UNITYSDK_DIAG_POP
