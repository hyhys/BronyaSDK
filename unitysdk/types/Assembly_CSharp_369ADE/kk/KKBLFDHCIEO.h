#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KKBLFDHCIEO_CTOR_OFFSET UNITYSDK_OFFSET(0xC3F8F90)
#define KKBLFDHCIEO_DEGFEAHKFCG_OFFSET UNITYSDK_OFFSET(0xC3F8E90)

namespace offsets {
struct KKBLFDHCIEO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63714u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC3F8F90u;
    static constexpr ::std::uintptr_t kRva_DEGFEAHKFCG = 0xC3F8E90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KKBLFDHCIEO_TypeDefinitionIndex = 63714u;
#pragma pack(push, 1)
class KKBLFDHCIEO : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC3F8F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKBLFDHCIEO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKBLFDHCIEO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DEGFEAHKFCG = ::HDJIGMBHENE* (*)(const ::MethodInfo*);
    struct Hook_DEGFEAHKFCG { static constexpr ::std::uintptr_t rva = 0xC3F8E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DEGFEAHKFCG"; using Fn = Fn_DEGFEAHKFCG; };
    static ::HDJIGMBHENE* DEGFEAHKFCG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKBLFDHCIEO_DEGFEAHKFCG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HDJIGMBHENE* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKBLFDHCIEO_DEGFEAHKFCG_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KKBLFDHCIEO) == 0x10, "KKBLFDHCIEO size mismatch");
UNITYSDK_DIAG_POP
