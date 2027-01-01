#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NEWTONSOFT_JSON_UTILITIES_BUFFERUTILS_RENTBUFFER_OFFSET UNITYSDK_OFFSET(0x1E3CBEC0)
#define NEWTONSOFT_JSON_UTILITIES_BUFFERUTILS_RETURNBUFFER_OFFSET UNITYSDK_OFFSET(0x1E3CBEE0)
#define NEWTONSOFT_JSON_UTILITIES_BUFFERUTILS_ENSUREBUFFERSIZE_OFFSET UNITYSDK_OFFSET(0x1E3CBEF0)

namespace Newtonsoft::Json::Utilities {
namespace offsets {
struct BufferUtils_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9809u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_RentBuffer = 0x1E3CBEC0u;
    static constexpr ::std::uintptr_t kRva_ReturnBuffer = 0x1E3CBEE0u;
    static constexpr ::std::uintptr_t kRva_EnsureBufferSize = 0x1E3CBEF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BufferUtils_TypeDefinitionIndex = 9809u;
#pragma pack(push, 1)
class BufferUtils : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_RentBuffer = ::Il2CppArray<::System::Char>* (*)(::Il2CppObject*, ::System::Int32, const ::MethodInfo*);
    struct Hook_RentBuffer { static constexpr ::std::uintptr_t rva = 0x1E3CBEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RentBuffer"; using Fn = Fn_RentBuffer; };
    static ::Il2CppArray<::System::Char>* RentBuffer(::Il2CppObject* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_BUFFERUTILS_RENTBUFFER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Char>* (*)(::Il2CppObject*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_BUFFERUTILS_RENTBUFFER_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ReturnBuffer = ::System::Void (*)(::Il2CppObject*, ::Il2CppArray<::System::Char>*, const ::MethodInfo*);
    struct Hook_ReturnBuffer { static constexpr ::std::uintptr_t rva = 0x1E3CBEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReturnBuffer"; using Fn = Fn_ReturnBuffer; };
    static ::System::Void ReturnBuffer(::Il2CppObject* a1, ::Il2CppArray<::System::Char>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_BUFFERUTILS_RETURNBUFFER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::Il2CppArray<::System::Char>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_BUFFERUTILS_RETURNBUFFER_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EnsureBufferSize = ::Il2CppArray<::System::Char>* (*)(::Il2CppObject*, ::System::Int32, ::Il2CppArray<::System::Char>*, const ::MethodInfo*);
    struct Hook_EnsureBufferSize { static constexpr ::std::uintptr_t rva = 0x1E3CBEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnsureBufferSize"; using Fn = Fn_EnsureBufferSize; };
    static ::Il2CppArray<::System::Char>* EnsureBufferSize(::Il2CppObject* a1, ::System::Int32 a2, ::Il2CppArray<::System::Char>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_BUFFERUTILS_ENSUREBUFFERSIZE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Char>* (*)(::Il2CppObject*, ::System::Int32, ::Il2CppArray<::System::Char>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_BUFFERUTILS_ENSUREBUFFERSIZE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BufferUtils) == 0x10, "BufferUtils size mismatch");
UNITYSDK_DIAG_POP
} // namespace Newtonsoft::Json::Utilities
