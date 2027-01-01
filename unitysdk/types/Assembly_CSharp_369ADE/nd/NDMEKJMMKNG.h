#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NDMEKJMMKNG_PAKCJDAEPKN_OFFSET UNITYSDK_OFFSET(0xCBCB4A0)
#define NDMEKJMMKNG_INCJDJFELIK_OFFSET UNITYSDK_OFFSET(0xCBCB590)
#define NDMEKJMMKNG_EEDONFDFLLP_OFFSET UNITYSDK_OFFSET(0xCBCBE60)

namespace offsets {
struct NDMEKJMMKNG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51083u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_PAKCJDAEPKN = 0xCBCB4A0u;
    static constexpr ::std::uintptr_t kRva_INCJDJFELIK = 0xCBCB590u;
    static constexpr ::std::uintptr_t kRva_EEDONFDFLLP = 0xCBCBE60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NDMEKJMMKNG_TypeDefinitionIndex = 51083u;
#pragma pack(push, 1)
class NDMEKJMMKNG : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_PAKCJDAEPKN = ::System::Void (*)(::System::Reflection::FieldInfo*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_PAKCJDAEPKN { static constexpr ::std::uintptr_t rva = 0xCBCB4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAKCJDAEPKN"; using Fn = Fn_PAKCJDAEPKN; };
    static ::System::Void PAKCJDAEPKN(::System::Reflection::FieldInfo* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDMEKJMMKNG_PAKCJDAEPKN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Reflection::FieldInfo*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDMEKJMMKNG_PAKCJDAEPKN_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_INCJDJFELIK = ::System::Void (*)(::Il2CppObject*, ::Il2CppObject*, ::System::Type*, ::System::Int32, ::Il2CppDictionary<::Il2CppObject*, ::System::Boolean>*, const ::MethodInfo*);
    struct Hook_INCJDJFELIK { static constexpr ::std::uintptr_t rva = 0xCBCB590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "INCJDJFELIK"; using Fn = Fn_INCJDJFELIK; };
    static ::System::Void INCJDJFELIK(::Il2CppObject* a1, ::Il2CppObject* a2, ::System::Type* a3, ::System::Int32 a4, ::Il2CppDictionary<::Il2CppObject*, ::System::Boolean>* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDMEKJMMKNG_INCJDJFELIK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::Il2CppObject*, ::System::Type*, ::System::Int32, ::Il2CppDictionary<::Il2CppObject*, ::System::Boolean>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDMEKJMMKNG_INCJDJFELIK_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_EEDONFDFLLP = ::System::Void (*)(::Il2CppObject*, ::Il2CppObject*, ::System::Int32, const ::MethodInfo*);
    struct Hook_EEDONFDFLLP { static constexpr ::std::uintptr_t rva = 0xCBCBE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EEDONFDFLLP"; using Fn = Fn_EEDONFDFLLP; };
    static ::System::Void EEDONFDFLLP(::Il2CppObject* a1, ::Il2CppObject* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDMEKJMMKNG_EEDONFDFLLP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::Il2CppObject*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDMEKJMMKNG_EEDONFDFLLP_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NDMEKJMMKNG) == 0x10, "NDMEKJMMKNG size mismatch");
UNITYSDK_DIAG_POP
